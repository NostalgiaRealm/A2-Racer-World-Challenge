
/* ==== FUN_00506540 @ 00506540 ==== 
 * signature: undefined FUN_00506540(void)
 * body: 00506540-00506590
 */

void __fastcall FUN_00506540(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_00423dd0(*(undefined4 *)(param_1 + 0x114c));
  *(undefined4 *)(param_1 + 0x114c) = 0;
  puVar1 = *(undefined4 **)(param_1 + 0x1154);
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  *(undefined4 *)(param_1 + 0x1154) = 0;
  FUN_004ade30();
  return;
}


