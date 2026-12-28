
/* ==== FUN_004abfb0 @ 004abfb0 ==== 
 * signature: undefined FUN_004abfb0(void)
 * body: 004abfb0-004ac0b2
 */

undefined4 __thiscall FUN_004abfb0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int local_4;
  
  local_4 = param_1;
  if (DAT_006645ec == 0) {
    iVar1 = FUN_00423d90(0x20);
    if (iVar1 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  uVar2 = FUN_00478970(param_2);
  puVar4 = (undefined4 *)(param_1 + 0xc);
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  puVar4 = (undefined4 *)(param_1 + 0x5c);
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  puVar4 = (undefined4 *)(param_1 + 0xac);
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  FUN_004774b0(&local_4,s_SPLINE_FRONTWHEELFRICTION_00643874);
  FUN_004ac0c0(uVar2,&local_4,(undefined4 *)(param_1 + 0xc));
  uVar3 = FUN_004774b0(&param_2,s_SPLINE_REARWHEELFRICTION_00643858);
  FUN_004780e0(uVar3);
  FUN_004780a0();
  FUN_004ac0c0(uVar2,&local_4,param_1 + 0x5c);
  uVar3 = FUN_004774b0(&param_2,s_SPLINE_ENGINEPOWER_00643844);
  FUN_004780e0(uVar3);
  FUN_004780a0();
  FUN_004ac0c0(uVar2,&local_4,param_1 + 0xac);
  FUN_004780a0();
  return 1;
}


