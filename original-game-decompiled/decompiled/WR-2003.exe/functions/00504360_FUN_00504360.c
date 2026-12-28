
/* ==== FUN_00504360 @ 00504360 ==== 
 * signature: undefined FUN_00504360(void)
 * body: 00504360-00504380
 */

undefined4 FUN_00504360(char param_1,char *param_2)

{
  if (param_1 == '\0') {
    *param_2 = '\0';
  }
  else if (*param_2 == '\0') {
    *param_2 = '\x01';
    return 1;
  }
  return 0;
}


