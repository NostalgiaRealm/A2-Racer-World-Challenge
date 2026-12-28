
/* ==== FUN_0058d310 @ 0058d310 ==== 
 * signature: undefined FUN_0058d310(void)
 * body: 0058d310-0058d33b
 */

void FUN_0058d310(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_006584f8;
  if ((DAT_006584c1 & 1) == 0) {
    DAT_006584c1 = DAT_006584c1 | 1;
    if (DAT_006584f8 != (undefined4 *)0x0) {
      piVar1 = DAT_006584f8 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


