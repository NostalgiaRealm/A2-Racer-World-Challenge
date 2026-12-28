
/* ==== FUN_004eafb0 @ 004eafb0 ==== 
 * signature: undefined FUN_004eafb0(void)
 * body: 004eafb0-004eb115
 */

void __fastcall FUN_004eafb0(int *param_1)

{
  float fVar1;
  int iVar2;
  
  if ((char)param_1[0x22] == '\0') {
    if (*(char *)((int)param_1 + 0xa3) == '\0') {
      return;
    }
    switch(param_1[0x29]) {
    case 2:
    case 3:
      goto switchD_004eb07f_caseD_2;
    }
    fVar1 = (float)param_1[0x2e];
    if (0.0 < fVar1) {
      if (param_1[0x29] == 0) {
        fVar1 = (1.0 - (float)param_1[0x2c]) * fVar1;
      }
      if (0.0 < fVar1) {
        param_1[0x29] = 2;
        goto LAB_004eb00d;
      }
    }
    param_1[0x29] = 3;
    param_1[0x2a] = -0x40800000;
    param_1[0x2b] = -0x40800000;
    param_1[0x2c] = 0x3f800000;
    *(undefined1 *)(param_1 + 0x2d) = 1;
    if ((char)param_1[0x22] != '\0') {
      *(undefined1 *)(param_1 + 0x22) = 0;
                    /* WARNING: Could not recover jumptable at 0x004eb113. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x44))();
      return;
    }
  }
  else {
    if (*(char *)((int)param_1 + 0xa3) == '\0') {
      return;
    }
    iVar2 = param_1[0x29];
    if (iVar2 < 2) {
      return;
    }
    if (3 < iVar2) {
      return;
    }
    fVar1 = (float)param_1[0x2f];
    if (fVar1 <= 0.0) {
LAB_004eb030:
      param_1[0x32] = 0;
      param_1[0x29] = 1;
      param_1[0x2a] = -0x40800000;
      param_1[0x2b] = -0x40800000;
      param_1[0x2c] = 0x3f800000;
      *(undefined1 *)(param_1 + 0x2d) = 1;
      return;
    }
    if (iVar2 == 2) {
      fVar1 = fVar1 * (float)param_1[0x2c];
    }
    if (fVar1 <= 0.0) goto LAB_004eb030;
    param_1[0x29] = 0;
LAB_004eb00d:
    param_1[0x2a] = (int)fVar1;
    param_1[0x2b] = -0x40800000;
    param_1[0x2c] = 0x3f800000;
    *(undefined1 *)(param_1 + 0x2d) = 1;
  }
switchD_004eb07f_caseD_2:
  return;
}


