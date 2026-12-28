
/* ==== FUN_005f2320 @ 005f2320 ==== 
 * signature: undefined FUN_005f2320(void)
 * body: 005f2320-005f23f4
 */

void FUN_005f2320(int param_1)

{
  uint uVar1;
  int iVar2;
  double *pdVar3;
  float10 fVar4;
  char *local_4;
  
  iVar2 = 0;
  local_4 = DAT_006590dc;
  if (DAT_006590dc == (char *)0x0) {
    FUN_004238b0(s_qhull_input_error__halfspace_int_00652ba8);
    FUN_005dbda0(1,0,0);
  }
  DAT_006590e0 = (double *)thunk_FUN_00479a60(param_1 * 8);
  if (DAT_006590e0 == (double *)0x0) {
    FUN_004238b0(s_qhull_error__insufficient_memory_0064ad8c);
    FUN_005dbda0(4,0,0);
  }
  pdVar3 = DAT_006590e0;
  if (*local_4 != '\0') {
    while( true ) {
      fVar4 = (float10)FUN_005db5a0(local_4,&local_4);
      iVar2 = iVar2 + 1;
      if (param_1 < iVar2) break;
      *pdVar3 = (double)fVar4;
      pdVar3 = pdVar3 + 1;
      if ((*local_4 == '\0') || (local_4 = local_4 + 1, *local_4 == '\0')) goto LAB_005f23d5;
    }
    FUN_004238b0(s_qhull_input_warning__more_coordi_00652b60,DAT_006590dc,param_1);
  }
LAB_005f23d5:
  if (iVar2 + 1 <= param_1) {
    for (uVar1 = (param_1 - (iVar2 + 1)) * 2 + 2U & 0x3ffffffe; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined4 *)pdVar3 = 0;
      pdVar3 = (double *)((int)pdVar3 + 4);
    }
  }
  return;
}


