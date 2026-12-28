
/* ==== FUN_005dff10 @ 005dff10 ==== 
 * signature: undefined FUN_005dff10(void)
 * body: 005dff10-005dffcc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005dff10(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined1 local_10 [12];
  
  bVar1 = false;
  if (param_1 == DAT_00667d68) {
    DAT_006681a8 = 0;
  }
  if (param_1 != 0) {
    do {
      if (*(int *)(param_1 + 0x30) == 0) break;
      if (*(int *)(param_1 + 0x18) != 0) {
        iVar2 = FUN_005dd2e0(param_1,local_10,0);
        if (iVar2 == 0) {
          FUN_00424060(s_qhull_precision_error__facet_f_d_006572d4,*(undefined4 *)(param_1 + 0x4c));
          if (DAT_006675b4 == 0) {
            FUN_005e7a00(s_ERRONEOUS_00655ad8,param_1,0);
            bVar1 = true;
          }
        }
      }
      param_1 = *(int *)(param_1 + 0x30);
    } while (param_1 != 0);
    if (bVar1) {
      FUN_00424060(s_A_flipped_facet_occurs_when_its_d_00657260,-_DAT_00667bf8);
      FUN_005e77f0(3,0,0);
    }
  }
  return;
}


