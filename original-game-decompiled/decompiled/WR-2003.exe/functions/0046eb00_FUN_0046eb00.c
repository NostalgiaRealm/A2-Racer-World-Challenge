
/* ==== FUN_0046eb00 @ 0046eb00 ==== 
 * signature: undefined FUN_0046eb00(void)
 * body: 0046eb00-0046ebeb
 */

undefined4 * __fastcall FUN_0046eb00(undefined4 *param_1)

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
  FUN_004fbce0(0);
  FUN_0049cd40(0,puVar4,uVar5);
  param_1[0x1e] = 0;
  *param_1 = &PTR_FUN_006173f8;
  iVar3 = FUN_00423d90(0x2c);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)FUN_00487da0();
    if (puVar4 == (undefined4 *)0x0) goto LAB_0046eb50;
    puVar4[1] = puVar4[1] + 1;
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
LAB_0046eb50:
  puVar2 = (undefined4 *)param_1[0x17];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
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
  puVar4 = (undefined4 *)FUN_00423d90(0x30);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_00477f50(s_Mouse_0063e658);
    FUN_004a6c20(&puStack_4);
    *puVar4 = &PTR_FUN_006172d0;
    FUN_004780a0();
    *puVar4 = &PTR_FUN_00617370;
    FUN_0049dd10(puVar4);
    return param_1;
  }
  FUN_0049dd10(0);
  return param_1;
}


