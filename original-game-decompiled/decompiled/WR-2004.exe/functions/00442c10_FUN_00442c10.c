
/* ==== FUN_00442c10 @ 00442c10 ==== 
 * signature: undefined FUN_00442c10(void)
 * body: 00442c10-00442d09
 */

void __fastcall FUN_00442c10(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float unaff_ESI;
  float unaff_EDI;
  float local_20;
  float local_1c;
  float fStack_18;
  float fStack_14;
  
  iVar1 = *(int *)(param_1 + 0x20);
  iVar2 = *(int *)(iVar1 + 0x18);
  iVar3 = *(int *)(param_1 + 0x30);
  *(int *)(iVar2 + 0x78) = *(int *)(iVar2 + 0x78) + 1;
  (**(code **)**(undefined4 **)(iVar2 + 0x1c))(iVar1,iVar3,&local_20,&local_1c);
  FUN_004269a0(iVar1,iVar3,unaff_EDI + unaff_ESI,param_1 + 0x38,0,0,0,0,param_1 + 0x14);
  local_20 = *(float *)(iVar2 + 0xf8);
  local_1c = *(float *)(iVar2 + 0xfc);
  fStack_18 = local_20;
  fStack_14 = local_1c;
  FUN_004262a0(*(undefined4 *)(param_1 + 0x1c));
  uVar4 = FUN_00425fc0(param_1 + 0x18,
                       (((local_20 - *(float *)(iVar1 + 0x44)) + local_1c) -
                       *(float *)(iVar1 + 0x48)) * *(float *)(iVar1 + 0x4c) +
                       *(float *)(iVar1 + 0x54) + unaff_EDI);
  *(undefined4 *)(param_1 + 0x1c) = uVar4;
  FUN_004262a0(*(undefined4 *)(param_1 + 0x2c));
  uVar4 = FUN_00425fc0(param_1 + 0x28,
                       (((fStack_18 - *(float *)(iVar3 + 0x44)) + fStack_14) -
                       *(float *)(iVar3 + 0x48)) * *(float *)(iVar3 + 0x4c) +
                       *(float *)(iVar3 + 0x54) + unaff_ESI);
  *(undefined4 *)(param_1 + 0x2c) = uVar4;
  return;
}


