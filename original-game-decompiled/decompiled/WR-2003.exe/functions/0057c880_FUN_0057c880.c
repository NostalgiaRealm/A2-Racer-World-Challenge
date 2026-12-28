
/* ==== FUN_0057c880 @ 0057c880 ==== 
 * signature: undefined FUN_0057c880(void)
 * body: 0057c880-0057c8ad
 */

void FUN_0057c880(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00666bd0;
  if ((DAT_00666ae0 & 2) == 0) {
    DAT_00666ae0 = DAT_00666ae0 | 2;
    if (DAT_00666bd0 != (undefined4 *)0x0) {
      piVar1 = DAT_00666bd0 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


