
/* ==== FUN_00506a30 @ 00506a30 ==== 
 * signature: undefined FUN_00506a30(void)
 * body: 00506a30-00506a60
 */

void __fastcall FUN_00506a30(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0061aa3c;
  FUN_00506b10();
  puVar1 = (undefined4 *)param_1[2];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  return;
}


