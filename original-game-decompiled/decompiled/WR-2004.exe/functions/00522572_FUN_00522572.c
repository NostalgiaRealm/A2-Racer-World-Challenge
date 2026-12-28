
/* ==== FUN_00522572 @ 00522572 ==== 
 * signature: undefined FUN_00522572(void)
 * body: 00522572-00522723
 */

void __fastcall FUN_00522572(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 local_10 [4];
  undefined4 local_c;
  int local_8;
  
  uVar2 = FUN_00536800(0xbd1);
  FUN_00517103(uVar2);
  *(undefined4 *)(param_1 + 0x7c) = 2;
  FUN_005340e0();
  FUN_005351c0();
  iVar3 = FUN_00535a20();
  local_8 = iVar3;
  if (iVar3 == 0) {
LAB_005225f5:
    uVar2 = 0;
    FUN_00535ae0(0);
    FUN_00535a60(uVar2);
  }
  else {
    FUN_00534be0(iVar3);
    cVar1 = FUN_005359e0(iVar3);
    if (cVar1 == '\0') goto LAB_005225f5;
    iVar3 = local_8;
    FUN_00535ae0(local_8);
    FUN_00535a60(iVar3);
    *(undefined4 *)(param_1 + 0x7c) = 1;
  }
  FUN_005340e0();
  FUN_005351c0();
  iVar3 = FUN_00535a40();
  local_8 = iVar3;
  if (iVar3 != 0) {
    FUN_00534be0(iVar3);
    cVar1 = FUN_005359c0(iVar3);
    if (cVar1 != '\0') {
      iVar3 = local_8;
      FUN_00535ae0(local_8);
      FUN_00535a80(iVar3);
      *(undefined4 *)(param_1 + 0x7c) = 1;
      goto LAB_00522671;
    }
  }
  uVar2 = 0;
  FUN_00535ae0(0);
  FUN_00535a80(uVar2);
LAB_00522671:
  FUN_005340e0();
  iVar3 = FUN_00534f20();
  if (iVar3 == 2) {
    FUN_00534be0();
    cVar1 = FUN_00535a00();
    if (cVar1 != '\0') {
      uVar2 = 1;
      FUN_00535ae0(1);
      FUN_00535aa0(uVar2);
      *(undefined4 *)(param_1 + 0x7c) = 1;
    }
  }
  FUN_005340e0();
  iVar3 = FUN_00534f20();
  if (iVar3 == 5) {
    uVar2 = 1;
    FUN_00535ae0(1);
    FUN_00535ac0(uVar2);
    *(undefined4 *)(param_1 + 0x7c) = 1;
  }
  else {
    thunk_FUN_00480530();
    local_c = FUN_00534bc0();
    FUN_00475d20(s_Qualify_0063da64);
    puVar4 = local_10;
    FUN_005351e0(puVar4);
    FUN_00502320(puVar4);
    FUN_00475e70();
  }
  return;
}


