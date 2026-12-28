
/* ==== FUN_00519060 @ 00519060 ==== 
 * signature: undefined FUN_00519060(void)
 * body: 00519060-005190cf
 */

void __thiscall FUN_00519060(int *param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 != 0) {
    iVar2 = *param_1;
    uVar1 = *(ushort *)(param_1 + 1);
    for (iVar3 = iVar2 + (param_2 + param_3) * 4; iVar3 != iVar2 + (uint)uVar1 * 4;
        iVar3 = iVar3 + 4) {
      FUN_004780e0(iVar3);
    }
    iVar2 = *param_1;
    uVar1 = *(ushort *)(param_1 + 1);
    for (iVar3 = iVar2 + ((uint)uVar1 - param_3) * 4; iVar3 != iVar2 + (uint)uVar1 * 4;
        iVar3 = iVar3 + 4) {
      FUN_004780a0();
    }
    *(short *)(param_1 + 1) = (short)param_1[1] - (short)param_3;
  }
  return;
}


