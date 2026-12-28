
/* ==== FUN_004ff8c0 @ 004ff8c0 ==== 
 * signature: undefined FUN_004ff8c0(void)
 * body: 004ff8c0-004ff8e0
 */

undefined4 FUN_004ff8c0(char param_1,char *param_2)

{
  if (param_1 == '\0') {
    if (*param_2 != '\0') {
      *param_2 = '\0';
      return 1;
    }
  }
  else {
    *param_2 = '\x01';
  }
  return 0;
}


