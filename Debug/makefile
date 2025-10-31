################################################################################
# Automatically-generated file. Do not edit!
################################################################################

-include ../makefile.init

RM := rm -rf

# All of the sources participating in the build are defined here
-include sources.mk
-include src/task/xmlreader/subdir.mk
-include src/task/version/subdir.mk
-include src/task/timelog/subdir.mk
-include src/task/test/subdir.mk
-include src/task/message/subdir.mk
-include src/task/main/subdir.mk
-include src/task/mailbox/subdir.mk
-include src/task/logging/subdir.mk
-include src/task/fev/subdir.mk
-include src/task/engine/subdir.mk
-include src/task/ema/subdir.mk
-include src/task/database/subdir.mk
-include src/task/controller/subdir.mk
-include src/task/connection/subdir.mk
-include src/task/common/subdir.mk
-include src/task/alarm/subdir.mk
-include src/task/acmapc/subdir.mk
-include src/target/subdir.mk
-include configuration/Profile\ Reader/subdir.mk
ifneq ($(MAKECMDGOALS),clean)
ifneq ($(strip $(C_DEPS)),)
-include $(C_DEPS)
endif
endif

-include ../makefile.defs

OPTIONAL_TOOL_DEPS := \
$(wildcard ../makefile.defs) \
$(wildcard ../makefile.init) \
$(wildcard ../makefile.targets) \


BUILD_ARTIFACT_NAME := DynamicLinkControlTask
BUILD_ARTIFACT_EXTENSION := exe
BUILD_ARTIFACT_PREFIX :=
BUILD_ARTIFACT := $(BUILD_ARTIFACT_PREFIX)$(BUILD_ARTIFACT_NAME)$(if $(BUILD_ARTIFACT_EXTENSION),.$(BUILD_ARTIFACT_EXTENSION),)

# Add inputs and outputs from these tool invocations to the build variables 

# All Target
all: main-build

# Main-build Target
main-build: DynamicLinkControlTask.exe

# Tool invocations
DynamicLinkControlTask.exe: $(OBJS) $(USER_OBJS) makefile $(OPTIONAL_TOOL_DEPS)
	@echo 'Building target: $@'
	@echo 'Invoking: Cygwin C Linker'
	gcc  -o "DynamicLinkControlTask.exe" $(OBJS) $(USER_OBJS) $(LIBS)
	@echo 'Finished building target: $@'
	@echo ' '

# Other Targets
clean:
	-$(RM) DynamicLinkControlTask.exe
	-@echo ' '

.PHONY: all clean dependents main-build

-include ../makefile.targets
