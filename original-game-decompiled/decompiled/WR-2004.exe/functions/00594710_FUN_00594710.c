
/* ==== FUN_00594710 @ 00594710 ==== 
 * signature: undefined FUN_00594710(void)
 * body: 00594710-0059473b
 */

void FUN_00594710(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_0065856c;
  if ((DAT_006584f4 & 1) == 0) {
    DAT_006584f4 = DAT_006584f4 | 1;
    if (DAT_0065856c != (undefined4 *)0x0) {
      piVar1 = DAT_0065856c + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


