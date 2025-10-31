################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../src/task/database/dlctDataBaseDBA.c \
../src/task/database/dlctDataBaseEquipment.c \
../src/task/database/dlctDataBaseModule.c \
../src/task/database/dlctDataBaseModuleInterface.c \
../src/task/database/dlctDataBaseProfile.c 

C_DEPS += \
./src/task/database/dlctDataBaseDBA.d \
./src/task/database/dlctDataBaseEquipment.d \
./src/task/database/dlctDataBaseModule.d \
./src/task/database/dlctDataBaseModuleInterface.d \
./src/task/database/dlctDataBaseProfile.d 

OBJS += \
./src/task/database/dlctDataBaseDBA.o \
./src/task/database/dlctDataBaseEquipment.o \
./src/task/database/dlctDataBaseModule.o \
./src/task/database/dlctDataBaseModuleInterface.o \
./src/task/database/dlctDataBaseProfile.o 


# Each subdirectory must supply rules for building sources it contributes
src/task/database/%.o: ../src/task/database/%.c src/task/database/subdir.mk
	@echo 'Building file: $<'
	@echo 'Invoking: Cygwin C Compiler'
	gcc -DDLCT_DEBUG -DUSE_PRINTF -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\host" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\target" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\acmapc" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\common" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\connection" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\controller" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\database" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\engine" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\fev" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\logging" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\main" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\test" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\version" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\xmlreader" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\alarm" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\timelog" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\mailbox" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\message" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\ema" -O0 -g3 -Wall -c -fmessage-length=0 -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '


clean: clean-src-2f-task-2f-database

clean-src-2f-task-2f-database:
	-$(RM) ./src/task/database/dlctDataBaseDBA.d ./src/task/database/dlctDataBaseDBA.o ./src/task/database/dlctDataBaseEquipment.d ./src/task/database/dlctDataBaseEquipment.o ./src/task/database/dlctDataBaseModule.d ./src/task/database/dlctDataBaseModule.o ./src/task/database/dlctDataBaseModuleInterface.d ./src/task/database/dlctDataBaseModuleInterface.o ./src/task/database/dlctDataBaseProfile.d ./src/task/database/dlctDataBaseProfile.o

.PHONY: clean-src-2f-task-2f-database

