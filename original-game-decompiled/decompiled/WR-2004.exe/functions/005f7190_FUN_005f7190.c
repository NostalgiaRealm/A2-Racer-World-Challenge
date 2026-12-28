
/* ==== FUN_005f7190 @ 005f7190 ==== 
 * signature: undefined FUN_005f7190(void)
 * body: 005f7190-005f738d
 */

void FUN_005f7190(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  bVar2 = false;
  if (((1 < DAT_00658f18) || ((*(uint *)(param_1 + 0x14) & 0xffffff) == DAT_006596d0)) ||
     ((*(uint *)(param_2 + 0x14) & 0xffffff) == DAT_006596d0)) {
    bVar2 = true;
  }
  if (param_3 != 0) {
    piVar5 = (int *)(param_3 + 4);
    iVar3 = *(int *)(param_3 + 4);
    while (iVar3 != 0) {
      piVar5 = piVar5 + 1;
      FUN_005f7000(iVar3,param_1,param_2);
      iVar3 = *piVar5;
    }
  }
  if (param_4 == 0) {
    DAT_00659d48 = DAT_00659d48 + 1;
    if (bVar2) {
      FUN_004238b0(s_qh_renamevertex__renamed_v_d_to_v_006545d4,*(uint *)(param_1 + 0x14) & 0xffffff
                   ,*(uint *)(param_2 + 0x14) & 0xffffff);
    }
    iVar3 = *(int *)(param_1 + 0xc);
    if (iVar3 != 0) {
      iVar1 = *(int *)(iVar3 + 4);
      piVar5 = (int *)(iVar3 + 4);
      while (iVar1 != 0) {
        FUN_005f4520(iVar1);
        FUN_005d0770(*(undefined4 *)(iVar1 + 0x34),param_1);
        iVar3 = FUN_005f6c20(iVar1);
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
      FUN_005d02c0(&DAT_006597a0,param_1);
      return;
    }
  }
  else {
    iVar3 = FUN_005d0e40(*(undefined4 *)(param_1 + 0xc));
    if (iVar3 == 2) {
      DAT_00659d58 = DAT_00659d58 + 1;
      if (bVar2) {
        FUN_004238b0(s_qh_renamevertex__renamed_v_d_to_v_0065459c,
                     *(uint *)(param_1 + 0x14) & 0xffffff,*(uint *)(param_2 + 0x14) & 0xffffff,
                     *(undefined4 *)(param_4 + 0x4c));
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        piVar5 = (int *)(*(int *)(param_1 + 0xc) + 4);
        iVar3 = *piVar5;
        while (iVar3 != 0) {
          piVar5 = piVar5 + 1;
          FUN_005d0770(*(undefined4 *)(iVar3 + 0x34),param_1);
          iVar3 = *piVar5;
        }
      }
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x8000000;
      FUN_005d02c0(&DAT_006597a0,param_1);
      return;
    }
    DAT_00659d50 = DAT_00659d50 + 1;
    if ((bVar2) || (DAT_00658f18 != 0)) {
      FUN_004238b0(s_qh_renamevertex__renamed_pinched_00654558,*(uint *)(param_1 + 0x14) & 0xffffff,
                   *(uint *)(param_2 + 0x14) & 0xffffff,*(undefined4 *)(param_4 + 0x4c),
                   *(undefined4 *)(param_5 + 0x4c));
    }
    FUN_005d0770(*(undefined4 *)(param_4 + 0x34),param_1);
    FUN_005d05e0(*(undefined4 *)(param_1 + 0xc),param_4);
    FUN_005f6c20(param_5);
  }
  return;
}


