
/* ==== FUN_00414f70 @ 00414f70 ==== 
 * signature: undefined FUN_00414f70(void)
 * body: 00414f70-00414fa8
 */

void __fastcall FUN_00414f70(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x28);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  FUN_004fff90(0);
  return;
}


