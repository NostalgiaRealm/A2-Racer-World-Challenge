
/* ==== FUN_0054bd00 @ 0054bd00 ==== 
 * signature: undefined FUN_0054bd00(void)
 * body: 0054bd00-0054bdad
 */

void __fastcall FUN_0054bd00(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = param_1[0x22];
  *param_1 = &PTR_FUN_0061cc0c;
  if (iVar1 != 0) {
    FUN_004a4310();
    FUN_00423dd0(iVar1);
  }
  param_1[0x22] = 0;
  puVar2 = (undefined4 *)param_1[0xa7];
  if (((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)
      ) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)(1);
  }
  FUN_004780a0();
  puVar2 = (undefined4 *)param_1[0x9b];
  if (((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)
      ) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)(1);
  }
  puVar2 = (undefined4 *)param_1[0x99];
  if (((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)
      ) && (puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)(1);
  }
  FUN_004e0980();
  FUN_004d4c40();
  return;
}


