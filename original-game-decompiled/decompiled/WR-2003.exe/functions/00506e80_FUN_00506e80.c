
/* ==== FUN_00506e80 @ 00506e80 ==== 
 * signature: undefined FUN_00506e80(void)
 * body: 00506e80-00506eb0
 */

void __fastcall FUN_00506e80(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0061aa44;
  thunk_FUN_00506fa0();
  puVar1 = (undefined4 *)param_1[2];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  return;
}


