
/* ==== FUN_0046fc20 @ 0046fc20 ==== 
 * signature: undefined FUN_0046fc20(void)
 * body: 0046fc20-0046feb5
 */

void __fastcall FUN_0046fc20(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *extraout_ECX_01;
  int *extraout_ECX_02;
  int *extraout_ECX_03;
  int *piVar5;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 uVar6;
  undefined4 extraout_ECX_06;
  int local_4;
  
  local_4 = param_1;
  FUN_00472b20();
  if (*(int *)(param_1 + 0x94) != 0) {
    uVar6 = extraout_ECX;
    FUN_0041b5b0(*(int *)(param_1 + 0x94));
    FUN_0041b0c0(uVar6);
  }
  puVar3 = (undefined4 *)FUN_004799e0(0x1c);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00407b90();
    *puVar3 = &PTR_FUN_00608838;
    FUN_0045e3b0(1,0);
    FUN_0045e3b0(1,1);
    puVar3[6] = 3;
  }
  FUN_0045e3b0(1,0);
  FUN_0045e3b0(1,1);
  uVar6 = extraout_ECX_00;
  FUN_0041b5b0(puVar3);
  FUN_0041b0c0(uVar6);
  iVar2 = *(int *)(*(int *)(param_1 + 0x3c) + 0x1420);
  *(undefined4 *)(iVar2 + 0x18) = 2;
  if (*(char *)(param_1 + 0xc) == '\0') {
    local_4 = **(int **)(iVar2 + 0x24);
    piVar5 = extraout_ECX_01;
    if (local_4 == 0) {
      iVar4 = thunk_FUN_00479a60(0x18);
      if (iVar4 == 0) {
        local_4 = 0;
      }
      else {
        local_4 = FUN_0046fec0();
      }
      FUN_00459330(0,&local_4);
      piVar5 = extraout_ECX_03;
    }
    *(undefined4 *)(local_4 + 0xc) = 0;
  }
  else {
    piVar5 = *(int **)(iVar2 + 0x24);
    local_4 = *piVar5;
    if (local_4 == 0) {
      iVar4 = thunk_FUN_00479a60(0x18);
      if (iVar4 == 0) {
        local_4 = 0;
      }
      else {
        local_4 = FUN_0046fec0();
      }
      FUN_00459330(0,&local_4);
      piVar5 = extraout_ECX_02;
    }
    *(undefined4 *)(local_4 + 0xc) = 1;
  }
  FUN_0041b5b0(iVar2);
  FUN_0041b0c0(piVar5);
  puVar3 = (undefined4 *)FUN_004799e0(0x20);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
    uVar6 = extraout_ECX_04;
  }
  else {
    FUN_00407b90();
    *puVar3 = &PTR_FUN_006088a8;
    puVar3[6] = 0;
    puVar3[7] = 1;
    uVar6 = extraout_ECX_05;
  }
  cVar1 = *(char *)(param_1 + 0x39);
  puVar3[7] = 0;
  if (cVar1 == '\0') {
    puVar3[6] = 0;
  }
  else {
    puVar3[6] = 1;
  }
  FUN_0041b5b0(puVar3);
  FUN_0041b0c0(uVar6);
  if ((*(char *)(param_1 + 0x38) == '\0') && (iVar2 = *(int *)(param_1 + 0x90), iVar2 != 0)) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    FUN_0041b0c0(iVar2);
    return;
  }
  puVar3 = (undefined4 *)FUN_004799e0(0x20);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00407b90();
    *puVar3 = &PTR_FUN_00608870;
    FUN_0045e3b0(0,0);
    FUN_00407b60(6,0xf,1);
    FUN_00407b60(7,0xf,5);
    FUN_0045e3b0(0,9);
    FUN_00407b60(0,7,10);
    *(undefined1 *)(puVar3 + 6) = 0;
    puVar3[7] = 1;
  }
  FUN_0045e3b0(1,9);
  *(undefined1 *)(puVar3 + 6) = 0;
  FUN_00407b60(4,7,10);
  FUN_0045e3b0(1,0);
  FUN_00407b60(6,0xf,1);
  FUN_00407b60(7,0xf,5);
  uVar6 = extraout_ECX_06;
  FUN_0041b5b0(puVar3);
  FUN_0041b0c0(uVar6);
  return;
}


