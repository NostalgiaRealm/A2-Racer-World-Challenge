
/* ==== FUN_005511c0 @ 005511c0 ==== 
 * signature: undefined FUN_005511c0(void)
 * body: 005511c0-005511de
 */

void FUN_005511c0(void)

{
  if ((DAT_006665ba & 1) == 0) {
    DAT_006665ba = DAT_006665ba | 1;
    FUN_004780a0();
    return;
  }
  return;
}


