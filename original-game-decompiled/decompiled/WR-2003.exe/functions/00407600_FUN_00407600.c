
/* ==== FUN_00407600 @ 00407600 ==== 
 * signature: undefined FUN_00407600(void)
 * body: 00407600-00407647
 */

void __fastcall FUN_00407600(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_004780a0();
  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  return;
}


