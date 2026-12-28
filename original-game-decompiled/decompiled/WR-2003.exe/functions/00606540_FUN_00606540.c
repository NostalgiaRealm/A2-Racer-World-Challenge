
/* ==== FUN_00606540 @ 00606540 ==== 
 * signature: undefined FUN_00606540(void)
 * body: 00606540-0060656f
 */

void FUN_00606540(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00668c8c;
  if ((DAT_00668c88 & 1) == 0) {
    DAT_00668c88 = DAT_00668c88 | 1;
    if (DAT_00668c8c != (undefined4 *)0x0) {
      piVar1 = DAT_00668c8c + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


