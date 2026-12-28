
/* ==== FUN_0043cdf0 @ 0043cdf0 ==== 
 * signature: undefined FUN_0043cdf0(void)
 * body: 0043cdf0-0043cedc
 */

void __thiscall FUN_0043cdf0(int param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  undefined4 auStack_10 [4];
  
  uVar2 = *(undefined4 *)(param_1 + 0x44);
  uVar3 = *(undefined4 *)(param_1 + 0x28);
  iVar5 = (**(code **)(*(int *)(param_1 + 0x80) + 0xc))();
  if (iVar5 <= DAT_00663a3c) {
    iVar5 = *(int *)(param_1 + 0x84);
    auStack_10[2] = 0;
    auStack_10[3] = 0;
    auStack_10[1] = 0;
    auStack_10[0] = 0;
    puVar6 = (uint *)(*(uint *)(param_1 + iVar5 * -0x1c + 0x48) & 0xfffffff0);
    auStack_10[3 - iVar5] = puVar6 + ((*puVar6 & 0xfff) + 1) * -4;
    uVar4 = auStack_10[3];
    puVar6 = (uint *)(*(uint *)(iVar5 * 0x1c + 0x2c + param_1) & 0xfffffff0);
    auStack_10[iVar5] = puVar6 + ((*puVar6 & 0xfff) + 1) * -4;
    uVar1 = *(ushort *)(param_1 + 0x8a);
    FUN_00427260(uVar3,uVar2,param_2,param_1 + 0x88,auStack_10[2],uVar4,auStack_10[0],auStack_10[1],
                 -(uint)(param_1 != 0) & param_1 + 0x80U);
    (**(code **)(*(int *)(param_1 + 0x80U) + 8))((uint)*(ushort *)(param_1 + 0x8a) - (uint)uVar1);
  }
  return;
}


