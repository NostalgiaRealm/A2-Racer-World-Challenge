
/* ==== FUN_00601fb0 @ 00601fb0 ==== 
 * signature: undefined FUN_00601fb0(void)
 * body: 00601fb0-006020ac
 */

void FUN_00601fb0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_mergeneighbors__merge_neighbo_006624fc,
                 *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_2 + 0x4c));
  }
  DAT_00667e38 = DAT_00667e38 + 1;
  if (*(int *)(param_2 + 0x3c) != 0) {
    piVar3 = (int *)(*(int *)(param_2 + 0x3c) + 4);
    iVar1 = *piVar3;
    while (iVar1 != 0) {
      piVar3 = piVar3 + 1;
      *(int *)(iVar1 + 0x48) = DAT_00667e38;
      iVar1 = *piVar3;
    }
  }
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 != 0) {
    piVar3 = (int *)(iVar1 + 4);
    iVar1 = *(int *)(iVar1 + 4);
    while (iVar1 != 0) {
      piVar3 = piVar3 + 1;
      if (*(int *)(iVar1 + 0x48) == DAT_00667e38) {
        if ((*(uint *)(iVar1 + 0x50) & 0x1000) != 0) {
          FUN_00600240(iVar1);
        }
        iVar2 = *(int *)(iVar1 + 0x3c);
        if (*(int *)(iVar2 + 4) == param_1) {
          FUN_005dbf30(iVar2,param_2);
          uVar4 = *(undefined4 *)(iVar1 + 0x3c);
LAB_0060207c:
          FUN_005dc730(uVar4,param_1,param_2);
        }
        else {
          FUN_005dbf30(iVar2,param_1);
        }
      }
      else if (iVar1 != param_2) {
        FUN_005dbc20((undefined4 *)(param_2 + 0x3c),iVar1);
        uVar4 = *(undefined4 *)(iVar1 + 0x3c);
        goto LAB_0060207c;
      }
      iVar1 = *piVar3;
    }
  }
  FUN_005dbf30(*(undefined4 *)(param_1 + 0x3c),param_2);
  FUN_005dbf30(*(undefined4 *)(param_2 + 0x3c),param_1);
  return;
}


