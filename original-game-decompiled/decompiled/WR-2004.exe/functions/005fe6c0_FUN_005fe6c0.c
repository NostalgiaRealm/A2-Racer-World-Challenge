
/* ==== FUN_005fe6c0 @ 005fe6c0 ==== 
 * signature: undefined FUN_005fe6c0(void)
 * body: 005fe6c0-005fe701
 */

void FUN_005fe6c0(void)

{
  if ((DAT_0065a5e0 & 1) == 0) {
    DAT_0065a5e0 = DAT_0065a5e0 | 1;
    FUN_00479a20(DAT_0066f210,(uint)DAT_0066f216 << 2);
    DAT_0066f214 = 0;
    DAT_0066f216 = 0;
    DAT_0066f210 = 0;
  }
  return;
}


