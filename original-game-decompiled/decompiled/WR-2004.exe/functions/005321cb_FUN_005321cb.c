
/* ==== FUN_005321cb @ 005321cb ==== 
 * signature: undefined FUN_005321cb(void)
 * body: 005321cb-0053243a
 */

void __fastcall FUN_005321cb(int param_1)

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
  FUN_00537dc0(2);
  iVar1 = FUN_00536050(uVar2);
  if (iVar1 == 0) {
    uVar2 = 1;
    FUN_00534be0(1);
    FUN_00534ba0();
    FUN_005350a0(uVar2);
  }
  else if (iVar1 == 1) {
    uVar2 = 0;
    FUN_00534be0(0);
    FUN_00534ba0();
    FUN_005350a0(uVar2);
  }
  FUN_00534be0();
  FUN_00534ba0();
  iVar1 = FUN_00537490();
  FUN_0054c100(iVar1 != 0);
  puVar3 = local_3c;
  thunk_FUN_00480530(puVar3);
  uVar2 = FUN_00537e20(puVar3);
  FUN_00537e50(uVar2);
  FUN_00537da0();
  FUN_00475f00(&DAT_00657eb6);
  uVar2 = 2;
  FUN_005378d0(2);
  iVar1 = FUN_00536050(uVar2);
  *(undefined4 *)(param_1 + 0xc0) = local_2c[iVar1 + 2];
  uVar2 = 2;
  FUN_005378f0(2);
  iVar1 = FUN_00536050(uVar2);
  *(undefined4 *)(param_1 + 0xc4) = local_2c[iVar1];
  *(undefined1 *)(param_1 + 200) = 1;
  *(undefined1 *)(param_1 + 0xc9) = 1;
  *(undefined1 *)(param_1 + 0xca) = *(undefined1 *)(param_1 + 0xda);
  *(undefined1 *)(param_1 + 0xcb) = *(undefined1 *)(param_1 + 0xdb);
  if ((((*(int *)(param_1 + 0xc0) == *(int *)(param_1 + 0xd0)) &&
       (*(int *)(param_1 + 0xc4) == *(int *)(param_1 + 0xd4))) &&
      (*(char *)(param_1 + 200) == *(char *)(param_1 + 0xd8))) &&
     (*(char *)(param_1 + 0xc9) == *(char *)(param_1 + 0xd9))) {
    FUN_005195f1();
  }
  else {
    iVar1 = param_1 + 0xbc;
    thunk_FUN_00480530(iVar1);
    iVar1 = FUN_004812b0(iVar1);
    if (iVar1 < 2) {
      iVar1 = param_1 + 0xbc;
      thunk_FUN_00480530(iVar1);
      iVar1 = FUN_00480da0(iVar1);
      if (iVar1 < 2) {
        *(undefined4 *)(param_1 + 0xb8) = 1;
        FUN_0051961c(2,0xd55);
      }
      else {
        *(undefined4 *)(param_1 + 0xb8) = 2;
        FUN_0051961c(2,0xd54);
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xb8) = 2;
      FUN_0051961c(2,0xd54);
    }
  }
  return;
}


