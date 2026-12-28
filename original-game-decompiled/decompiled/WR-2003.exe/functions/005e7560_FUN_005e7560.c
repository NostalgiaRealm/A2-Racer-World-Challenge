
/* ==== FUN_005e7560 @ 005e7560 ==== 
 * signature: undefined FUN_005e7560(void)
 * body: 005e7560-005e7697
 */

void FUN_005e7560(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  if (param_1 != 0) {
    if (0 < DAT_00667ec0) {
      piVar3 = DAT_00667ed4;
      iVar4 = DAT_00667ec0;
      do {
        iVar2 = 0;
        for (puVar1 = *(undefined4 **)((DAT_00667ed0 - (int)DAT_00667ed4) + (int)piVar3);
            puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
          iVar2 = iVar2 + 1;
        }
        iVar5 = iVar5 + *piVar3 * iVar2;
        piVar3 = piVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    FUN_005592e1(param_1,s_memory_statistics___7d_quick_all_0065a2ac,DAT_00667ef4,DAT_00667ef8,
                 DAT_00667efc,DAT_00667f04,DAT_00667f08,(DAT_00667f0c - DAT_00667ee4) - iVar5,iVar5,
                 DAT_00667f14,DAT_00667f10,DAT_00667efc - DAT_00667f08,DAT_00667eb8,DAT_00667ebc);
    if (DAT_00667f18 != 0) {
      FUN_005592e1(param_1,s__7d_calls_to_qh_setlarger__7_2g_a_0065a274,DAT_00667f18,
                   (double)DAT_00667f1c / (double)DAT_00667f18);
      FUN_005592e1(param_1,s_freelists__bytes_>count___0065a258);
    }
    iVar5 = 0;
    if (0 < DAT_00667ec0) {
      do {
        iVar4 = 0;
        for (puVar1 = *(undefined4 **)(DAT_00667ed0 + iVar5 * 4); puVar1 != (undefined4 *)0x0;
            puVar1 = (undefined4 *)*puVar1) {
          iVar4 = iVar4 + 1;
        }
        FUN_005592e1(param_1,s__d_>_d_0065a250,DAT_00667ed4[iVar5],iVar4);
        iVar5 = iVar5 + 1;
      } while (iVar5 < DAT_00667ec0);
    }
    FUN_005592e1(param_1,&DAT_0063d230);
  }
  return;
}


