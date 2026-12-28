
/* ==== FUN_005e74d0 @ 005e74d0 ==== 
 * signature: undefined FUN_005e74d0(void)
 * body: 005e74d0-005e7555
 */

void FUN_005e74d0(int param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  bool bVar4;
  
  if (DAT_00667ec8 != 0) {
    FUN_00424060(s_qhull_error__qh_memsize___called_0065a21c);
    FUN_005e77f0(5,0,0);
  }
  uVar2 = param_1 + DAT_00667ecc & ~DAT_00667ecc;
  if (DAT_00667ec0 != 0) {
    puVar3 = (uint *)(DAT_00667ed4 + (DAT_00667ec0 + -1) * 4);
    iVar1 = DAT_00667ec0 + -1;
    do {
      if (*puVar3 == uVar2) {
        return;
      }
      puVar3 = puVar3 + -1;
      bVar4 = iVar1 != 0;
      iVar1 = iVar1 + -1;
    } while (bVar4);
  }
  if (DAT_00667ec4 <= DAT_00667ec0) {
    FUN_00424060(s_qhull_warning__memsize___free_li_0065a1d4,DAT_00667ec4);
    return;
  }
  *(uint *)(DAT_00667ed4 + DAT_00667ec0 * 4) = uVar2;
  DAT_00667ec0 = DAT_00667ec0 + 1;
  return;
}


