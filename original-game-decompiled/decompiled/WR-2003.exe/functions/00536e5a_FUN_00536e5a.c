
/* ==== FUN_00536e5a @ 00536e5a ==== 
 * signature: undefined FUN_00536e5a(void)
 * body: 00536e5a-005370ca
 */

void __fastcall FUN_00536e5a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 local_3c [16];
  undefined4 local_2c [10];
  
  local_2c[2] = 5;
  local_2c[3] = 7;
  local_2c[4] = 8;
  local_2c[5] = 10;
  local_2c[6] = 0xb;
  local_2c[0] = 0;
  local_2c[1] = 1;
  local_2c[7] = 0;
  local_2c[8] = 1;
  local_2c[9] = 2;
  uVar2 = 2;
  FUN_0053d050(2);
  iVar1 = FUN_0053afe0(uVar2);
  if (iVar1 == 0) {
    uVar2 = 1;
    FUN_0053a770(1);
    FUN_00539910();
    FUN_00539e10(uVar2);
  }
  else if (iVar1 == 1) {
    uVar2 = 0;
    FUN_0053a770(0);
    FUN_00539910();
    FUN_00539e10(uVar2);
  }
  FUN_0053a770();
  FUN_00539910();
  iVar1 = FUN_00538c00();
  FUN_00551990(iVar1 != 0);
  puVar3 = local_3c;
  thunk_FUN_004825b0(puVar3);
  uVar2 = FUN_0053d070(puVar3);
  FUN_0053d0a0(uVar2);
  FUN_0053d030();
  FUN_00478130(&DAT_006664fc);
  uVar2 = 2;
  FUN_0053cb70(2);
  iVar1 = FUN_0053afe0(uVar2);
  *(undefined4 *)(param_1 + 0xc0) = local_2c[iVar1 + 2];
  uVar2 = 2;
  FUN_0053cb90(2);
  iVar1 = FUN_0053afe0(uVar2);
  *(undefined4 *)(param_1 + 0xc4) = local_2c[iVar1];
  *(undefined1 *)(param_1 + 200) = 1;
  *(undefined1 *)(param_1 + 0xc9) = 1;
  *(undefined1 *)(param_1 + 0xca) = *(undefined1 *)(param_1 + 0xda);
  *(undefined1 *)(param_1 + 0xcb) = *(undefined1 *)(param_1 + 0xdb);
  if ((((*(int *)(param_1 + 0xc0) == *(int *)(param_1 + 0xd0)) &&
       (*(int *)(param_1 + 0xc4) == *(int *)(param_1 + 0xd4))) &&
      (*(char *)(param_1 + 200) == *(char *)(param_1 + 0xd8))) &&
     (*(char *)(param_1 + 0xc9) == *(char *)(param_1 + 0xd9))) {
    FUN_0051e284();
  }
  else {
    iVar1 = param_1 + 0xbc;
    thunk_FUN_004825b0(iVar1);
    iVar1 = FUN_00483350(iVar1);
    if (iVar1 < 2) {
      iVar1 = param_1 + 0xbc;
      thunk_FUN_004825b0(iVar1);
      iVar1 = FUN_00482e40(iVar1);
      if (iVar1 < 2) {
        *(undefined4 *)(param_1 + 0xb8) = 1;
        FUN_0051e2af(2,0xd55);
      }
      else {
        *(undefined4 *)(param_1 + 0xb8) = 2;
        FUN_0051e2af(2,0xd54);
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xb8) = 2;
      FUN_0051e2af(2,0xd54);
    }
  }
  return;
}


