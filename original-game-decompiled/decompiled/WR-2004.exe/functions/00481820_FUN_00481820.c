
/* ==== FUN_00481820 @ 00481820 ==== 
 * signature: undefined FUN_00481820(void)
 * body: 00481820-0048187e
 */

undefined4 FUN_00481820(int param_1,undefined4 param_2)

{
  switch(param_2) {
  default:
    goto switchD_0048182e_caseD_1;
  case 2:
    if (param_1 == 0) {
      return 1;
    }
    if (param_1 == 1) {
      return 2;
    }
    break;
  case 3:
    break;
  case 4:
    goto switchD_00481863_switchD;
  }
  if (param_1 == 0) {
    return 1;
  }
  if (param_1 == 1) {
switchD_00481863_caseD_2:
    return 5;
  }
  if (param_1 == 2) {
switchD_00481863_caseD_3:
    return 6;
  }
switchD_00481863_switchD:
  switch(param_1) {
  case 0:
    return 3;
  case 1:
    return 4;
  case 2:
    goto switchD_00481863_caseD_2;
  case 3:
    goto switchD_00481863_caseD_3;
  default:
switchD_0048182e_caseD_1:
    return 0;
  }
}


