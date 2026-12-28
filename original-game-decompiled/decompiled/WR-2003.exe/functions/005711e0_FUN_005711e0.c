
/* ==== FUN_005711e0 @ 005711e0 ==== 
 * signature: undefined FUN_005711e0(void)
 * body: 005711e0-00571202
 */

void FUN_005711e0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00666bc8;
  if (((DAT_00666bc8 != (undefined4 *)0x0) &&
      (iVar1 = DAT_00666bc8[1], DAT_00666bc8[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
     (puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)(1);
  }
  return;
}


