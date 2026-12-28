
/* ==== FUN_00482190 @ 00482190 ==== 
 * signature: undefined FUN_00482190(void)
 * body: 00482190-00482275;00482277-00482281
 */

void FUN_00482190(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_00477f20();
  local_1c = 0xffffffff;
  local_20 = 0xffffffff;
  local_4 = 0xffffffff;
  local_8 = 0xffffffff;
  local_c = 0xffffffff;
  local_10 = 0xffffffff;
  local_14 = 0xffffffff;
  local_18 = 0;
  (**(code **)(*param_1 + 0x88))(&local_1c,&local_20);
  (**(code **)(*param_1 + 0x8c))(&local_c,&local_10,&local_14,&local_18,&local_1c,&local_20);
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


