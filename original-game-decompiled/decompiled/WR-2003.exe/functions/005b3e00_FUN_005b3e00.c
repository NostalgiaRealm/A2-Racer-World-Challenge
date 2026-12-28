
/* ==== FUN_005b3e00 @ 005b3e00 ==== 
 * signature: undefined FUN_005b3e00(void)
 * body: 005b3e00-005b3e2f
 */

void FUN_005b3e00(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00666a78;
  if ((DAT_00666b6b & 1) == 0) {
    DAT_00666b6b = DAT_00666b6b | 1;
    if (DAT_00666a78 != (undefined4 *)0x0) {
      piVar1 = DAT_00666a78 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


