################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../src/task/acmapc/dlctACMAPCAlgorithm.c \
../src/task/acmapc/dlctACMAPCAlgorithm_ACM.c \
../src/task/acmapc/dlctACMAPCAlgorithm_ACMAPC.c \
../src/task/acmapc/dlctACMAPCAlgorithm_APC.c \
../src/task/acmapc/dlctACMAPCAlgorithm_FEV.c \
../src/task/acmapc/dlctACMAPCAlgorithm_LOCKED.c \
../src/task/acmapc/dlctACMAPCAlgorithm_LOOP.c \
../src/task/acmapc/dlctACMAPCAlgorithm_MANUAL.c \
../src/task/acmapc/dlctACMAPCModule.c \
../src/task/acmapc/dlctACMAPCModuleProcedureOnIncomingMessage.c \
../src/task/acmapc/dlctACMAPCModuleProcedureOnOutgoingMessage.c \
../src/task/acmapc/dlctACMAPCModuleResult.c 

C_DEPS += \
./src/task/acmapc/dlctACMAPCAlgorithm.d \
./src/task/acmapc/dlctACMAPCAlgorithm_ACM.d \
./src/task/acmapc/dlctACMAPCAlgorithm_ACMAPC.d \
./src/task/acmapc/dlctACMAPCAlgorithm_APC.d \
./src/task/acmapc/dlctACMAPCAlgorithm_FEV.d \
./src/task/acmapc/dlctACMAPCAlgorithm_LOCKED.d \
./src/task/acmapc/dlctACMAPCAlgorithm_LOOP.d \
./src/task/acmapc/dlctACMAPCAlgorithm_MANUAL.d \
./src/task/acmapc/dlctACMAPCModule.d \
./src/task/acmapc/dlctACMAPCModuleProcedureOnIncomingMessage.d \
./src/task/acmapc/dlctACMAPCModuleProcedureOnOutgoingMessage.d \
./src/task/acmapc/dlctACMAPCModuleResult.d 

OBJS += \
./src/task/acmapc/dlctACMAPCAlgorithm.o \
./src/task/acmapc/dlctACMAPCAlgorithm_ACM.o \
./src/task/acmapc/dlctACMAPCAlgorithm_ACMAPC.o \
./src/task/acmapc/dlctACMAPCAlgorithm_APC.o \
./src/task/acmapc/dlctACMAPCAlgorithm_FEV.o \
./src/task/acmapc/dlctACMAPCAlgorithm_LOCKED.o \
./src/task/acmapc/dlctACMAPCAlgorithm_LOOP.o \
./src/task/acmapc/dlctACMAPCAlgorithm_MANUAL.o \
./src/task/acmapc/dlctACMAPCModule.o \
./src/task/acmapc/dlctACMAPCModuleProcedureOnIncomingMessage.o \
./src/task/acmapc/dlctACMAPCModuleProcedureOnOutgoingMessage.o \
./src/task/acmapc/dlctACMAPCModuleResult.o 


# Each subdirectory must supply rules for building sources it contributes
src/task/acmapc/%.o: ../src/task/acmapc/%.c src/task/acmapc/subdir.mk
	@echo 'Building file: $<'
	@echo 'Invoking: Cygwin C Compiler'
	gcc -DDLCT_DEBUG -DUSE_PRINTF -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\host" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\target" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\acmapc" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\common" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\connection" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\controller" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\database" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\engine" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\fev" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\logging" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\main" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\test" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\version" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\xmlreader" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\alarm" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\timelog" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\mailbox" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\message" -I"C:\Users\acmap\RadioRelay\ACM-APC\DynamicLinkControlTask\include\task\ema" -O0 -g3 -Wall -c -fmessage-length=0 -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '


clean: clean-src-2f-task-2f-acmapc

clean-src-2f-task-2f-acmapc:
	-$(RM) ./src/task/acmapc/dlctACMAPCAlgorithm.d ./src/task/acmapc/dlctACMAPCAlgorithm.o ./src/task/acmapc/dlctACMAPCAlgorithm_ACM.d ./src/task/acmapc/dlctACMAPCAlgorithm_ACM.o ./src/task/acmapc/dlctACMAPCAlgorithm_ACMAPC.d ./src/task/acmapc/dlctACMAPCAlgorithm_ACMAPC.o ./src/task/acmapc/dlctACMAPCAlgorithm_APC.d ./src/task/acmapc/dlctACMAPCAlgorithm_APC.o ./src/task/acmapc/dlctACMAPCAlgorithm_FEV.d ./src/task/acmapc/dlctACMAPCAlgorithm_FEV.o ./src/task/acmapc/dlctACMAPCAlgorithm_LOCKED.d ./src/task/acmapc/dlctACMAPCAlgorithm_LOCKED.o ./src/task/acmapc/dlctACMAPCAlgorithm_LOOP.d ./src/task/acmapc/dlctACMAPCAlgorithm_LOOP.o ./src/task/acmapc/dlctACMAPCAlgorithm_MANUAL.d ./src/task/acmapc/dlctACMAPCAlgorithm_MANUAL.o ./src/task/acmapc/dlctACMAPCModule.d ./src/task/acmapc/dlctACMAPCModule.o ./src/task/acmapc/dlctACMAPCModuleProcedureOnIncomingMessage.d ./src/task/acmapc/dlctACMAPCModuleProcedureOnIncomingMessage.o ./src/task/acmapc/dlctACMAPCModuleProcedureOnOutgoingMessage.d ./src/task/acmapc/dlctACMAPCModuleProcedureOnOutgoingMessage.o ./src/task/acmapc/dlctACMAPCModuleResult.d ./src/task/acmapc/dlctACMAPCModuleResult.o

.PHONY: clean-src-2f-task-2f-acmapc

