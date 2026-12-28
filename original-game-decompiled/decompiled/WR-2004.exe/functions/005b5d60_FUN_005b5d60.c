
/* ==== FUN_005b5d60 @ 005b5d60 ==== 
 * signature: undefined FUN_005b5d60(void)
 * body: 005b5d60-005b5d83
 */

void FUN_005b5d60(char *param_1)

{
  if (param_1 != (char *)0x0) {
    _strncpy(&DAT_00658ce8,param_1,0xff);
    return;
  }
  DAT_00658ce8 = 0;
  return;
}


