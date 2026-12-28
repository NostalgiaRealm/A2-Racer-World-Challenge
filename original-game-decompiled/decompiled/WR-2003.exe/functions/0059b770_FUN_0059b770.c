
/* ==== FUN_0059b770 @ 0059b770 ==== 
 * signature: undefined FUN_0059b770(void)
 * body: 0059b770-0059b793
 */

void FUN_0059b770(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00666bb0;
  if (DAT_00666bb0 != (undefined4 *)0x0) {
    piVar1 = DAT_00666bb0 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00666bb0 = (undefined4 *)0x0;
  return;
}


