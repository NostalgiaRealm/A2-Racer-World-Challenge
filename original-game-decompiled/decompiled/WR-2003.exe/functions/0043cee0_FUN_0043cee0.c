
/* ==== FUN_0043cee0 @ 0043cee0 ==== 
 * signature: undefined FUN_0043cee0(void)
 * body: 0043cee0-0043d014
 */

void __fastcall FUN_0043cee0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float unaff_EBX;
  float unaff_EDI;
  float local_20;
  float local_1c;
  float fStack_18;
  float fStack_14;
  
  FUN_0042fbe0();
  if (((*(uint *)(param_1 + 0x14) & 0xc000) == 0) && (DAT_00663a1c < *(float *)(param_1 + 0x54))) {
    FUN_0043cbb0();
    FUN_00429140(param_1);
    FUN_00427990(param_1);
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xffffcfff;
    return;
  }
  iVar1 = *(int *)(param_1 + 0x28);
  iVar2 = *(int *)(param_1 + 0x44);
  iVar3 = *(int *)(iVar1 + 0x18);
  (**(code **)**(undefined4 **)(iVar3 + 0x1c))(iVar1,iVar2,&local_20,&local_1c);
  *(int *)(iVar3 + 0x78) = *(int *)(iVar3 + 0x78) + 1;
  FUN_0043cdf0(unaff_EDI + unaff_EBX);
  local_20 = *(float *)(iVar3 + 0xf8);
  local_1c = *(float *)(iVar3 + 0xfc);
  fStack_18 = local_20;
  fStack_14 = local_1c;
  FUN_00426b80(*(undefined4 *)(param_1 + 0x1c));
  uVar4 = FUN_00426890(param_1 + 0x18,
                       (((local_20 - *(float *)(iVar1 + 0x44)) + local_1c) -
                       *(float *)(iVar1 + 0x48)) * *(float *)(iVar1 + 0x4c) +
                       *(float *)(iVar1 + 0x54) + unaff_EDI);
  *(undefined4 *)(param_1 + 0x1c) = uVar4;
  FUN_00426b80(*(undefined4 *)(param_1 + 0x38));
  uVar4 = FUN_00426890(param_1 + 0x34,
                       (((fStack_18 - *(float *)(iVar2 + 0x44)) + fStack_14) -
                       *(float *)(iVar2 + 0x48)) * *(float *)(iVar2 + 0x4c) +
                       *(float *)(iVar2 + 0x54) + unaff_EBX);
  *(undefined4 *)(param_1 + 0x38) = uVar4;
  return;
}


