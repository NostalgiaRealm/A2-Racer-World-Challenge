
/* ==== FUN_00519fd0 @ 00519fd0 ==== 
 * signature: undefined FUN_00519fd0(void)
 * body: 00519fd0-00519ffd
 */

void FUN_00519fd0(void)

{
  if ((DAT_00657de0 & 0x10) == 0) {
    DAT_00657de0 = DAT_00657de0 | 0x10;
    FUN_00475e70();
  }
  return;
}


