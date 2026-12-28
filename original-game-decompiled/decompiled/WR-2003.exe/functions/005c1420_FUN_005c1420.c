
/* ==== FUN_005c1420 @ 005c1420 ==== 
 * signature: undefined FUN_005c1420(void)
 * body: 005c1420-005c1443
 */

void FUN_005c1420(char *param_1)

{
  if (param_1 != (char *)0x0) {
    _strncpy(&DAT_00667394,param_1,0xff);
    return;
  }
  DAT_00667394 = 0;
  return;
}


