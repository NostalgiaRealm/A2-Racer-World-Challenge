
/* ==== FUN_00506b10 @ 00506b10 ==== 
 * signature: undefined FUN_00506b10(void)
 * body: 00506b10-00506b41
 */

void __fastcall FUN_00506b10(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_00506b80();
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


