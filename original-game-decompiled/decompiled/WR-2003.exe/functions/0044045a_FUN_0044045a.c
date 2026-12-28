
/* ==== FUN_0044045a @ 0044045a ==== 
 * signature: undefined FUN_0044045a(void)
 * body: 0044045a-0044045f
 */

void __fastcall FUN_0044045a(undefined4 param_1,undefined2 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 uVar5;
  byte *pbVar6;
  int in_EAX;
  int unaff_EBX;
  float10 fVar7;
  float *unaff_retaddr;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  float in_stack_00000018;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  float in_stack_00000028;
  float in_stack_00000030;
  float in_stack_00000034;
  float in_stack_00000038;
  float in_stack_00000044;
  
  *(char *)(unaff_EBX + -0x7cf7dbbc) = *(char *)(unaff_EBX + -0x7cf7dbbc) + (char)unaff_retaddr;
  uVar5 = in(param_2);
  pbVar6 = (byte *)(CONCAT31((int3)((uint)(in_EAX + -1) >> 8),uVar5) + 1);
  if ((*pbVar6 & 0xc) == 0) {
    unaff_retaddr[0x19] = (float)pbVar6;
    unaff_retaddr[0x18] = in_stack_00000044;
  }
  else {
    unaff_retaddr[0x18] = (float)pbVar6;
    unaff_retaddr[0x19] = in_stack_00000044;
  }
  fVar3 = unaff_retaddr[0x19];
  fVar1 = *(float *)((int)fVar3 + 0xc4);
  fVar4 = unaff_retaddr[0x18];
  fVar2 = *(float *)((int)fVar4 + 0xc4);
  in_stack_00000044 = *(float *)((int)fVar3 + 200) - *(float *)((int)fVar4 + 200);
  fVar3 = *(float *)((int)fVar3 + 0xc0);
  fVar4 = *(float *)((int)fVar4 + 0xc0);
  unaff_retaddr[2] = in_stack_00000044;
  *unaff_retaddr = fVar3 - fVar4;
  unaff_retaddr[1] = fVar1 - fVar2;
  fVar7 = (float10)FUN_0041ee20();
  unaff_retaddr[0xc] = (float)fVar7;
  FUN_00420090((int)unaff_retaddr[0x18] + 0xb0,&stack0x00000020);
  FUN_00420090((int)unaff_retaddr[0x19] + 0xb0,&stack0x00000010);
  fVar1 = in_stack_00000018 - in_stack_00000028;
  fVar7 = (float10)FUN_0041ee20();
  unaff_retaddr[0x11] = (float)fVar7;
  FUN_004200f0(&stack0x00000000,unaff_retaddr + 4);
  in_stack_00000044 = fVar1 * -1.0;
  FUN_004200f0(&stack0x00000000,unaff_retaddr + 8);
  fVar1 = unaff_retaddr[0x18];
  in_stack_00000030 = *(float *)((int)fVar1 + 0x14) * unaff_retaddr[4];
  in_stack_00000034 = *(float *)((int)fVar1 + 0x18) * unaff_retaddr[5];
  in_stack_00000038 = *(float *)((int)fVar1 + 0x1c) * unaff_retaddr[6];
  fVar7 = (float10)FUN_0041f010();
  unaff_retaddr[0x12] = (float)fVar7;
  if ((float10)1e-10 <= fVar7) {
    unaff_retaddr[0x14] = (float)((float10)1.0 / fVar7);
  }
  else {
    unaff_retaddr[0x12] = 1.0;
    unaff_retaddr[0x14] = 1.0;
  }
  fVar1 = unaff_retaddr[0x19];
  in_stack_00000030 = unaff_retaddr[8] * *(float *)((int)fVar1 + 0x14);
  in_stack_00000034 = *(float *)((int)fVar1 + 0x18) * unaff_retaddr[9];
  in_stack_00000038 = *(float *)((int)fVar1 + 0x1c) * unaff_retaddr[10];
  fVar7 = (float10)FUN_0041f010();
  unaff_retaddr[0x13] = (float)fVar7;
  if ((float10)1e-10 <= fVar7) {
    unaff_retaddr[0x15] = (float)((float10)1.0 / fVar7);
  }
  else {
    unaff_retaddr[0x13] = 1.0;
    unaff_retaddr[0x15] = 1.0;
  }
  unaff_retaddr[0xe] = *(float *)((int)unaff_retaddr[0x19] + 0x20);
  pbVar6 = (byte *)unaff_retaddr[0x18];
  unaff_retaddr[0x10] = *(float *)((int)unaff_retaddr[0x19] + 0x40);
  if ((*pbVar6 & 0xc) != 0) {
    unaff_retaddr[0xd] = unaff_retaddr[0xe] * 10000.0;
    unaff_retaddr[0xf] = unaff_retaddr[0x10] * 0.0001;
    unaff_retaddr[0x12] = unaff_retaddr[0x13] * 10000.0;
    unaff_retaddr[0x14] = unaff_retaddr[0x15] * 0.0001;
    return;
  }
  unaff_retaddr[0xd] = *(float *)(pbVar6 + 0x20);
  unaff_retaddr[0xf] = *(float *)(pbVar6 + 0x40);
  return;
}


