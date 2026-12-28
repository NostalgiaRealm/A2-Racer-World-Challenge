
/* ==== FUN_005fe310 @ 005fe310 ==== 
 * signature: undefined FUN_005fe310(void)
 * body: 005fe310-005fe3dc
 */

void FUN_005fe310(int param_1)

{
  uint uVar1;
  int iVar2;
  double *pdVar3;
  float10 fVar4;
  char *local_4;
  
  iVar2 = 0;
  local_4 = DAT_00667794;
  if (DAT_00667794 == (char *)0x0) {
    FUN_00424060(s_qhull_input_error__halfspace_int_006610cc);
    FUN_005e77f0(1,0,0);
  }
  DAT_00667798 = (double *)FUN_00423d90(param_1 * 8);
  if (DAT_00667798 == (double *)0x0) {
    FUN_00424060(s_qhull_error__insufficient_memory_006593b8);
    FUN_005e77f0(4,0,0);
  }
  pdVar3 = DAT_00667798;
  if (*local_4 != '\0') {
    while( true ) {
      fVar4 = (float10)FUN_005e6fd0(local_4,&local_4);
      iVar2 = iVar2 + 1;
      if (param_1 < iVar2) break;
      *pdVar3 = (double)fVar4;
      pdVar3 = pdVar3 + 1;
      if ((*local_4 == '\0') || (local_4 = local_4 + 1, *local_4 == '\0')) goto LAB_005fe3c3;
    }
    FUN_00424060(s_qhull_input_warning__more_coordi_00661088,DAT_00667794,param_1);
  }
LAB_005fe3c3:
  if (iVar2 + 1 <= param_1) {
    for (uVar1 = (param_1 - (iVar2 + 1)) * 2 + 2U & 0x3ffffffe; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined4 *)pdVar3 = 0;
      pdVar3 = (double *)((int)pdVar3 + 4);
    }
  }
  return;
}


