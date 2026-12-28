
/* ==== FUN_005711b0 @ 005711b0 ==== 
 * signature: undefined FUN_005711b0(void)
 * body: 005711b0-005711d2
 */

void FUN_005711b0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00666ff0;
  if (((DAT_00666ff0 != (undefined4 *)0x0) &&
      (iVar1 = DAT_00666ff0[1], DAT_00666ff0[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
     (puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)(1);
  }
  return;
}


