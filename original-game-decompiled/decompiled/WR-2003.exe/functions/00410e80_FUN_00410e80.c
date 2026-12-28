
/* ==== FUN_00410e80 @ 00410e80 ==== 
 * signature: undefined FUN_00410e80(void)
 * body: 00410e80-00410eae
 */

void __fastcall FUN_00410e80(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x58);
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  return;
}


