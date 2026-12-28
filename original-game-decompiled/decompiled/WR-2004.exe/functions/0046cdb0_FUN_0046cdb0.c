
/* ==== FUN_0046cdb0 @ 0046cdb0 ==== 
 * signature: undefined FUN_0046cdb0(void)
 * body: 0046cdb0-0046ce97
 */

undefined4 * __fastcall FUN_0046cdb0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puStack_4;
  
  uVar5 = 0;
  puVar4 = param_1;
  puStack_4 = param_1;
  FUN_004bf0d0(0);
  FUN_0049a650(0,puVar4,uVar5);
  param_1[0x1e] = 0;
  *param_1 = &PTR_FUN_0060b444;
  iVar3 = thunk_FUN_00479a60(0x2c);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)FUN_00485cc0();
    if (puVar4 == (undefined4 *)0x0) goto LAB_0046ce00;
    puVar4[1] = puVar4[1] + 1;
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
LAB_0046ce00:
  puVar2 = (undefined4 *)param_1[0x17];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  param_1[0x17] = puVar4;
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar4[1] = 0xffffffff;
      (**(code **)*puVar4)(1);
    }
  }
  puVar4 = (undefined4 *)thunk_FUN_00479a60(0x30);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_00475d20(s_Mouse_00630440);
    FUN_004a46f0(&puStack_4);
    *puVar4 = &PTR_FUN_0060b31c;
    FUN_00475e70();
    *puVar4 = &PTR_FUN_0060b3bc;
    FUN_0049b5f0(puVar4);
    return param_1;
  }
  FUN_0049b5f0(0);
  return param_1;
}


