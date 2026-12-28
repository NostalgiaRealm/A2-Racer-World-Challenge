
/* ==== FUN_0048ea30 @ 0048ea30 ==== 
 * signature: undefined FUN_0048ea30(void)
 * body: 0048ea30-0048ece7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0048ea30(int param_1,int param_2,float *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  float local_f4;
  float local_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined4 uStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  undefined1 auStack_c4 [16];
  undefined1 local_b4 [16];
  undefined1 local_a4 [64];
  undefined4 local_64 [9];
  undefined1 auStack_40 [64];
  
  FUN_00401000(local_a4,0x10,3,FUN_005af350);
  if ((((*(float *)(param_2 + 0x9c) != 0.0) || (*(float *)(param_2 + 0xa0) != 0.0)) ||
      (*(float *)(param_2 + 0xa4) != 0.0)) && (*(int *)(param_2 + 0x68) != 0)) {
    (**(code **)(**(int **)(*(int *)(param_2 + 0x68) + 0xc) + 4))(local_b4);
    local_f0 = *(float *)(param_2 + 0x9c);
    fStack_e4 = local_f0 * _DAT_006326f8;
    fStack_ec = _DAT_006326f8 * *(float *)(param_2 + 0xa0);
    local_e8 = _DAT_006326f8 * *(float *)(param_2 + 0xa4);
    fStack_e0 = fStack_ec;
    fStack_dc = local_e8;
    FUN_00435140(&fStack_e4,local_b4);
    *(float *)(param_1 + 0x38) = fStack_e4;
    *(float *)(param_1 + 0x3c) = fStack_e0;
    *(float *)(param_1 + 0x40) = fStack_dc;
    *(undefined4 *)(param_1 + 0x44) = uStack_d8;
    FUN_0041ed20();
    FUN_0041fad0(&fStack_e4);
    *(undefined1 **)(param_2 + 0x50) = local_a4;
  }
  local_f0 = *param_3;
  local_e8 = param_3[2];
  fStack_d0 = param_3[1];
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0x68);
  local_f4 = _DAT_006326f8;
  local_f0 = _DAT_006326f8 * local_f0;
  fStack_d0 = _DAT_006326f8 * fStack_d0;
  puVar2 = (undefined4 *)(param_2 + 0x78);
  puVar4 = local_64;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  fStack_cc = _DAT_006326f8 * local_e8;
  fStack_d4 = local_f0;
  FUN_0048e140(auStack_40,local_64);
  FUN_00423c20(auStack_40);
  if (*(char *)(param_2 + 0x60) == '\x01') {
    local_f4 = _DAT_006326f8 * *(float *)(param_2 + 100);
    uVar1 = FUN_004259f0(&local_f4,param_2 + 4,auStack_c4,&fStack_d4);
  }
  else {
    uVar1 = FUN_004259a0(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc),param_2 + 4,auStack_c4,
                         &fStack_d4);
  }
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_2 + 0x50) = 0;
  *(int *)(*(int *)(param_1 + 0x10) + 0xa4) = param_1;
  if (*(int *)(param_2 + 0xac) != 0) {
    *(int *)(param_1 + 0x24) = *(int *)(param_2 + 0xac);
    puVar2 = (undefined4 *)thunk_FUN_00479a60(0xc);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0x10);
      puVar2[1] = 5;
      *puVar2 = &PTR_FUN_0060bd64;
      puVar2[2] = uVar1;
    }
    *(undefined4 **)(param_1 + 0x20) = puVar2;
    FUN_004322f0(puVar2);
  }
  if (*(char *)(param_2 + 0xa8) != '\0') {
    FUN_004320e0(1);
  }
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0xb0);
  if (*(char *)(param_2 + 0xa9) != '\0') {
    FUN_00433390();
  }
  FUN_00432330(&DAT_00656764);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x5c);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0xb4);
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_2 + 0xb8);
  return;
}


