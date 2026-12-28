
/* ==== FUN_00569db0 @ 00569db0 ==== 
 * signature: undefined FUN_00569db0(void)
 * body: 00569db0-00569dce
 */

void FUN_00569db0(void)

{
  if ((DAT_006669cc & 1) == 0) {
    DAT_006669cc = DAT_006669cc | 1;
    FUN_0056a760();
    return;
  }
  return;
}


