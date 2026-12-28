
/* ==== FUN_00482186 @ 00482186 ==== 
 * signature: undefined FUN_00482186(void)
 * body: 00482186-0048218f
 */

void FUN_00482186(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_EBX;
  char *pcVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  *(int *)(unaff_EBX + -0x3b7ca13a) = *(int *)(unaff_EBX + -0x3b7ca13a) + -1;
  FUN_00477f20();
  uStack_1c = 0xffffffff;
  uStack_20 = 0xffffffff;
  uStack_4 = 0xffffffff;
  uStack_8 = 0xffffffff;
  uStack_c = 0xffffffff;
  uStack_10 = 0xffffffff;
  uStack_14 = 0xffffffff;
  uStack_18 = 0;
  (**(code **)(*param_1 + 0x88))(&uStack_1c,&uStack_20);
  (**(code **)(*param_1 + 0x8c))(&uStack_c,&uStack_10,&uStack_14,&uStack_18,&uStack_1c,&uStack_20);
  uVar2 = (**(code **)(*param_1 + 0x90))();
  switch(uVar2) {
  case 0:
    pcVar3 = s_NO_MANAGEMENT_00640490;
    break;
  case 1:
    pcVar3 = s_MANAGEMENT_ON_00640480;
    break;
  case 2:
    pcVar3 = s_COOPTED_HIJACKED_0064046c;
    break;
  default:
    pcVar3 = s_UNKNOWN_0064042c;
    break;
  case 4:
    pcVar3 = s_REPLACED_00640460;
    break;
  case 8:
    pcVar3 = s_COOPTED_IN_FRAME_0064044c;
    break;
  case 0x10:
    pcVar3 = s_PURGED_IN_FRAME_0064043c;
    break;
  case 0x20:
    pcVar3 = s_FAILURE_00640434;
  }
  FUN_00478130(pcVar3);
  FUN_004780a0();
  if (param_1 != (int *)0x0) {
    piVar1 = param_1 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_1)(1);
    }
  }
  return;
}


