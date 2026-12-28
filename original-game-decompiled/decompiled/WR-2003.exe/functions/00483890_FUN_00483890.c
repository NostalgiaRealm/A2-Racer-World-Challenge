
/* ==== FUN_00483890 @ 00483890 ==== 
 * signature: undefined FUN_00483890(void)
 * body: 00483890-004838ee
 */

undefined4 FUN_00483890(int param_1,undefined4 param_2)

{
  switch(param_2) {
  default:
    goto switchD_0048389e_caseD_1;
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
    goto switchD_004838d3_switchD;
  }
  if (param_1 == 0) {
    return 1;
  }
  if (param_1 == 1) {
switchD_004838d3_caseD_2:
    return 5;
  }
  if (param_1 == 2) {
switchD_004838d3_caseD_3:
    return 6;
  }
switchD_004838d3_switchD:
  switch(param_1) {
  case 0:
    return 3;
  case 1:
    return 4;
  case 2:
    goto switchD_004838d3_caseD_2;
  case 3:
    goto switchD_004838d3_caseD_3;
  default:
switchD_0048389e_caseD_1:
    return 0;
  }
}


