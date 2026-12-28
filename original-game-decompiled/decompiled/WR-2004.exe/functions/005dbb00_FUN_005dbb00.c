
/* ==== FUN_005dbb00 @ 005dbb00 ==== 
 * signature: undefined FUN_005dbb00(void)
 * body: 005dbb00-005dbc40
 */

void FUN_005dbb00(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  if (param_1 != 0) {
    if (0 < DAT_00659808) {
      piVar3 = DAT_0065981c;
      iVar4 = DAT_00659808;
      do {
        iVar2 = 0;
        for (puVar1 = *(undefined4 **)((DAT_00659818 - (int)DAT_0065981c) + (int)piVar3);
            puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
          iVar2 = iVar2 + 1;
        }
        iVar5 = iVar5 + *piVar3 * iVar2;
        piVar3 = piVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    FUN_00553791(param_1,s_memory_statistics___7d_quick_all_0064bcc8,DAT_0065983c,DAT_00659840,
                 DAT_00659844,DAT_0065984c,DAT_00659850,(DAT_00659854 - DAT_0065982c) - iVar5,iVar5,
                 DAT_0065985c,DAT_00659858,DAT_00659844 - DAT_00659850,DAT_00659800,DAT_00659804);
    if (DAT_00659860 != 0) {
      FUN_00553791(param_1,s__7d_calls_to_qh_setlarger__7_2g_a_0064bc90,DAT_00659860,
                   (double)DAT_00659864 / (double)DAT_00659860);
      FUN_00553791(param_1,s_freelists__bytes_>count___0064bc74);
    }
    iVar5 = 0;
    if (0 < DAT_00659808) {
      do {
        iVar4 = 0;
        for (puVar1 = *(undefined4 **)(DAT_00659818 + iVar5 * 4); puVar1 != (undefined4 *)0x0;
            puVar1 = (undefined4 *)*puVar1) {
          iVar4 = iVar4 + 1;
        }
        FUN_00553791(param_1,s__d_>_d_0064bc6c,DAT_0065981c[iVar5],iVar4);
        iVar5 = iVar5 + 1;
      } while (iVar5 < DAT_00659808);
    }
    FUN_00553791(param_1,&DAT_0062f098);
  }
  return;
}


