
/* ==== FUN_00410e30 @ 00410e30 ==== 
 * signature: undefined FUN_00410e30(void)
 * body: 00410e30-00410e79
 */

void __fastcall FUN_00410e30(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = FUN_00550590(&DAT_006632c8);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x58);
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  *(int *)(param_1 + 0x58) = iVar3;
  if (iVar3 != 0) {
    *(undefined1 *)(iVar3 + 0x1c) = 1;
  }
  return;
}


