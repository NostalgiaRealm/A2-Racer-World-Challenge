
/* ==== FUN_00603210 @ 00603210 ==== 
 * signature: undefined FUN_00603210(void)
 * body: 00603210-0060340d
 */

void FUN_00603210(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  bVar2 = false;
  if (((1 < DAT_006675d0) || ((*(uint *)(param_1 + 0x14) & 0xffffff) == DAT_00667d88)) ||
     ((*(uint *)(param_2 + 0x14) & 0xffffff) == DAT_00667d88)) {
    bVar2 = true;
  }
  if (param_3 != 0) {
    piVar5 = (int *)(param_3 + 4);
    iVar3 = *piVar5;
    while (iVar3 != 0) {
      piVar5 = piVar5 + 1;
      FUN_00603080(iVar3,param_1,param_2);
      iVar3 = *piVar5;
    }
  }
  if (param_4 == 0) {
    DAT_00668400 = DAT_00668400 + 1;
    if (bVar2) {
      FUN_00424060(s_qh_renamevertex__renamed_v_d_to_v_00662a94,*(uint *)(param_1 + 0x14) & 0xffffff
                   ,*(uint *)(param_2 + 0x14) & 0xffffff);
    }
    iVar3 = *(int *)(param_1 + 0xc);
    if (iVar3 != 0) {
      iVar1 = *(int *)(iVar3 + 4);
      piVar5 = (int *)(iVar3 + 4);
      while (iVar1 != 0) {
        FUN_00600530(iVar1);
        FUN_005dc0d0(*(undefined4 *)(iVar1 + 0x34),param_1);
        iVar3 = FUN_00602ca0(iVar1);
        piVar4 = piVar5 + 1;
        if (iVar3 != 0) {
          piVar4 = piVar5;
        }
        piVar5 = piVar4;
        iVar1 = *piVar4;
      }
    }
    if ((*(uint *)(param_1 + 0x14) & 0x8000000) == 0) {
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x8000000;
      FUN_005dbc20(&DAT_00667e58,param_1);
      return;
    }
  }
  else {
    iVar3 = FUN_005dc790(*(undefined4 *)(param_1 + 0xc));
    if (iVar3 == 2) {
      DAT_00668410 = DAT_00668410 + 1;
      if (bVar2) {
        FUN_00424060(s_qh_renamevertex__renamed_v_d_to_v_00662a5c,
                     *(uint *)(param_1 + 0x14) & 0xffffff,*(uint *)(param_2 + 0x14) & 0xffffff,
                     *(undefined4 *)(param_4 + 0x4c));
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        piVar5 = (int *)(*(int *)(param_1 + 0xc) + 4);
        iVar3 = *piVar5;
        while (iVar3 != 0) {
          piVar5 = piVar5 + 1;
          FUN_005dc0d0(*(undefined4 *)(iVar3 + 0x34),param_1);
          iVar3 = *piVar5;
        }
      }
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x8000000;
      FUN_005dbc20(&DAT_00667e58,param_1);
      return;
    }
    DAT_00668408 = DAT_00668408 + 1;
    if ((bVar2) || (DAT_006675d0 != 0)) {
      FUN_00424060(s_qh_renamevertex__renamed_pinched_00662a18,*(uint *)(param_1 + 0x14) & 0xffffff,
                   *(uint *)(param_2 + 0x14) & 0xffffff,*(undefined4 *)(param_4 + 0x4c),
                   *(undefined4 *)(param_5 + 0x4c));
    }
    FUN_005dc0d0(*(undefined4 *)(param_4 + 0x34),param_1);
    FUN_005dbf30(*(undefined4 *)(param_1 + 0xc),param_4);
    FUN_00602ca0(param_5);
  }
  return;
}


