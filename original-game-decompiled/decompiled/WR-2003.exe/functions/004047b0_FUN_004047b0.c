
/* ==== FUN_004047b0 @ 004047b0 ==== 
 * signature: undefined FUN_004047b0(void)
 * body: 004047b0-004048bb
 */

void __fastcall FUN_004047b0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined1 *puVar3;
  undefined4 local_20;
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar3 = local_1c;
  thunk_FUN_004825b0(puVar3);
  FUN_00507ef0(puVar3);
  iVar2 = FUN_0047bbc0(0x20);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_004bf420(&DAT_006657e2);
  }
  *(undefined1 *)(iVar2 + 0x18) = 0;
  FUN_004780e0(local_1c);
  local_8 = *(undefined4 *)(param_1 + 0x10);
  if (*(char *)(param_1 + 0x48) == '\0') {
    local_20 = *(undefined4 *)(param_1 + 0x38);
  }
  else {
    local_20 = 0;
  }
  local_18 = *(undefined4 *)(param_1 + 0x34);
  local_c = thunk_FUN_004825b0();
  local_14 = local_18;
  local_10 = local_20;
  local_4 = 0;
  FUN_0049e280(iVar2,&local_14);
  FUN_0049f9a0();
  iVar2 = FUN_004e1fc0(extraout_ECX);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  FUN_004bfe50(iVar2);
  puVar1 = *(undefined4 **)(param_1 + 0x60);
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  *(int *)(param_1 + 0x60) = 0;
  FUN_00406a20();
  FUN_004780a0();
  return;
}


