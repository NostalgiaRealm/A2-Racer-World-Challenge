
/* ==== FUN_0054e830 @ 0054e830 ==== 
 * signature: undefined FUN_0054e830(void)
 * body: 0054e830-0054e89e
 */

void __fastcall FUN_0054e830(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0061cddc;
  puVar1 = (undefined4 *)param_1[0x7b];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  param_1[0x7b] = 0;
  puVar1 = (undefined4 *)param_1[0x7b];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  FUN_004780a0();
  FUN_0054e250();
  return;
}


