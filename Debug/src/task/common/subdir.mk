################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../src/task/common/dlctAllocator.c \
../src/task/common/dlctTimeLogModule.c 

C_DEPS += \
./src/task/common/dlctAllocator.d \
./src/task/common/dlctTimeLogModule.d 

OBJS += \
./src/task/common/dlctAllocator.o \
./src/task/common/dlctTimeLogModule.o 


# Each subdirectory must supply rules for building sources it contributes
src/task/common/%.o: ../src/task/common/%.c src/task/common/subdir.mk
	@echo 'Building file: $<'
	@echo 'Invoking: Cygwin C Compiler'
	gcc -DDLCT_DEBUG -DUSE_PRINTF -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\host" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\target" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\acmapc" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\common" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\connection" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\controller" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\database" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\engine" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\fev" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\logging" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\main" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\test" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\version" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\xmlreader" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\alarm" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\timelog" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\mailbox" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\message" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\ema" -O0 -g3 -Wall -c -fmessage-length=0 -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '


clean: clean-src-2f-task-2f-common

clean-src-2f-task-2f-common:
	-$(RM) ./src/task/common/dlctAllocator.d ./src/task/common/dlctAllocator.o ./src/task/common/dlctTimeLogModule.d ./src/task/common/dlctTimeLogModule.o

.PHONY: clean-src-2f-task-2f-common

