
/* ==== FUN_004318d8 @ 004318d8 ==== 
 * signature: undefined FUN_004318d8(void)
 * body: 004318d8-004318df
 */

void FUN_004318d8(void)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int *extraout_ECX;
  int extraout_EDX;
  int unaff_EBX;
  float10 fVar7;
  LPVOID unaff_retaddr;
  float in_stack_00000014;
  float in_stack_00000018;
  float in_stack_0000001c;
  float in_stack_00000024;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000038;
  float in_stack_00000040;
  undefined4 in_stack_00000044;
  
  CoInitialize(unaff_retaddr);
  iVar6 = (int)in_stack_00000040;
  *(int *)(unaff_EBX + 0x548b38ec) = *(int *)(unaff_EBX + 0x548b38ec) + 1;
  iVar2 = *(int *)((int)in_stack_00000040 + 0x98);
  iVar3 = *(int *)(extraout_EDX + 0x98);
  pfVar1 = (float *)(iVar2 + 0x140);
  fVar4 = *(float *)(*(int *)((int)in_stack_00000040 + 0x18) + 0xac);
  in_stack_00000014 = *(float *)(iVar3 + 0x148) - *(float *)(iVar2 + 0x148);
  fVar5 = *(float *)(iVar3 + 0x140) - *pfVar1;
  in_stack_00000040 = in_stack_00000014;
  FUN_0041ee80();
  fVar7 = (float10)(**(code **)(*extraout_ECX + 0x14))(iVar6,in_stack_00000044);
  in_stack_00000038 = (float)fVar7;
  if (*(int *)(iVar2 + 0x7c) * 0x1000000 < 0x8000000) {
    in_stack_0000001c = -(*(float *)(iVar2 + 0x20) * in_stack_00000038);
    in_stack_00000014 = in_stack_0000001c * fVar4;
    in_stack_00000018 = (float)extraout_ECX * in_stack_0000001c;
    in_stack_0000001c = fVar5 * in_stack_0000001c;
    FUN_004341b0(pfVar1,&stack0x00000014);
    in_stack_00000028 = 0.0;
    in_stack_0000002c = 0.0;
    FUN_00434150(&stack0x00000024);
  }
  if (*(int *)(iVar3 + 0x7c) * 0x1000000 < 0x8000000) {
    in_stack_0000002c = *(float *)(iVar3 + 0x20) * in_stack_00000038;
    in_stack_00000024 = in_stack_0000002c * fVar4;
    in_stack_00000028 = (float)extraout_ECX * in_stack_0000002c;
    in_stack_0000002c = fVar5 * in_stack_0000002c;
    FUN_004341b0(pfVar1,&stack0x00000024);
    in_stack_00000018 = 0.0;
    in_stack_0000001c = 0.0;
    FUN_00434150(&stack0x00000014);
  }
  return;
}


