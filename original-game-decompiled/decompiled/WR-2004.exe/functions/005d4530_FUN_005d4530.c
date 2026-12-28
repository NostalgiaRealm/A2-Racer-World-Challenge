
/* ==== FUN_005d4530 @ 005d4530 ==== 
 * signature: undefined FUN_005d4530(void)
 * body: 005d4530-005d45ec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005d4530(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined1 local_10 [12];
  
  bVar1 = false;
  if (param_1 == DAT_006596b0) {
    DAT_00659af0 = 0;
  }
  if (param_1 != 0) {
    do {
      if (*(int *)(param_1 + 0x30) == 0) break;
      if (*(int *)(param_1 + 0x18) != 0) {
        iVar2 = FUN_005d1980(param_1,local_10,0);
        if (iVar2 == 0) {
          FUN_004238b0(s_qhull_precision_error__facet_f_d_00648ca4,*(undefined4 *)(param_1 + 0x4c));
          if (DAT_00658efc == 0) {
            FUN_005dbfb0(s_ERRONEOUS_00647450,param_1,0);
            bVar1 = true;
          }
        }
      }
      param_1 = *(int *)(param_1 + 0x30);
    } while (param_1 != 0);
    if (bVar1) {
      FUN_004238b0(s_A_flipped_facet_occurs_when_its_d_00648c30,-_DAT_00659540);
      FUN_005dbda0(3,0,0);
    }
  }
  return;
}


