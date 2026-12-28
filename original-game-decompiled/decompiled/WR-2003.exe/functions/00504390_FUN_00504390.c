
/* ==== FUN_00504390 @ 00504390 ==== 
 * signature: undefined FUN_00504390(void)
 * body: 00504390-005043b0
 */

undefined4 FUN_00504390(char param_1,char *param_2)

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


