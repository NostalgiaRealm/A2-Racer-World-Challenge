
/* ==== FUN_005271f1 @ 005271f1 ==== 
 * signature: undefined FUN_005271f1(void)
 * body: 005271f1-005273a2
 */

void __fastcall FUN_005271f1(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 local_10 [4];
  undefined4 local_c;
  int local_8;
  
  uVar2 = FUN_0053b560(0xbd1);
  FUN_0051bd96(uVar2);
  *(undefined4 *)(param_1 + 0x7c) = 2;
  FUN_00538e10();
  FUN_00539f30();
  iVar3 = FUN_0053a890();
  local_8 = iVar3;
  if (iVar3 == 0) {
LAB_00527274:
    uVar2 = 0;
    FUN_0053a930(0);
    FUN_00539c10(uVar2);
  }
  else {
    FUN_0053a770(iVar3);
    cVar1 = FUN_0053a850(iVar3);
    if (cVar1 == '\0') goto LAB_00527274;
    iVar3 = local_8;
    FUN_0053a930(local_8);
    FUN_00539c10(iVar3);
    *(undefined4 *)(param_1 + 0x7c) = 1;
  }
  FUN_00538e10();
  FUN_00539f30();
  iVar3 = FUN_0053a8b0();
  local_8 = iVar3;
  if (iVar3 != 0) {
    FUN_0053a770(iVar3);
    cVar1 = FUN_0053a830(iVar3);
    if (cVar1 != '\0') {
      iVar3 = local_8;
      FUN_0053a930(local_8);
      FUN_0053a8d0(iVar3);
      *(undefined4 *)(param_1 + 0x7c) = 1;
      goto LAB_005272f0;
    }
  }
  uVar2 = 0;
  FUN_0053a930(0);
  FUN_0053a8d0(uVar2);
LAB_005272f0:
  FUN_00538e10();
  iVar3 = FUN_0053a260();
  if (iVar3 == 2) {
    FUN_0053a770();
    cVar1 = FUN_0053a870();
    if (cVar1 != '\0') {
      uVar2 = 1;
      FUN_0053a930(1);
      FUN_0053a8f0(uVar2);
      *(undefined4 *)(param_1 + 0x7c) = 1;
    }
  }
  FUN_00538e10();
  iVar3 = FUN_0053a260();
  if (iVar3 == 5) {
    uVar2 = 1;
    FUN_0053a930(1);
    FUN_0053a910(uVar2);
    *(undefined4 *)(param_1 + 0x7c) = 1;
  }
  else {
    thunk_FUN_004825b0();
    local_c = FUN_00539930();
    FUN_00477f50(s_Qualify_0064bfd8);
    puVar4 = local_10;
    FUN_00539f70(puVar4);
    FUN_00506ed0(puVar4);
    FUN_004780a0();
  }
  return;
}


