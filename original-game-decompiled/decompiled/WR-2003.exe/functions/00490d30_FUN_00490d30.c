
/* ==== FUN_00490d30 @ 00490d30 ==== 
 * signature: undefined FUN_00490d30(void)
 * body: 00490d30-00490dcd;00490dcf-00490ffb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00490d30(int param_1,int param_2,float *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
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
  undefined4 auStack_64 [9];
  undefined1 auStack_40 [64];
  
  FUN_00401000(local_a4,0x10,3,FUN_0042d8d0);
  if ((((*(float *)(param_2 + 0x9c) != 0.0) || (*(float *)(param_2 + 0xa0) != 0.0)) ||
      (*(float *)(param_2 + 0xa4) != 0.0)) && (*(int *)(param_2 + 0x68) != 0)) {
    (**(code **)(**(int **)(*(int *)(param_2 + 0x68) + 0xc) + 4))(local_b4);
    fStack_e4 = _DAT_00640a0c * *(float *)(param_2 + 0x9c);
    fStack_e0 = _DAT_00640a0c * *(float *)(param_2 + 0xa0);
    fStack_dc = _DAT_00640a0c * *(float *)(param_2 + 0xa4);
    FUN_00436020(&fStack_e4,local_b4);
    *(float *)(param_1 + 0x38) = fStack_e4;
    *(float *)(param_1 + 0x3c) = fStack_e0;
    *(float *)(param_1 + 0x40) = fStack_dc;
    *(undefined4 *)(param_1 + 0x44) = uStack_d8;
    FUN_0041f3b0();
    FUN_00420150(&fStack_e4);
    *(undefined1 **)(param_2 + 0x50) = local_a4;
  }
  fStack_d4 = *param_3;
  fStack_d0 = param_3[1];
  fStack_cc = param_3[2];
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0x68);
  local_e8 = _DAT_00640a0c;
  fStack_d4 = fStack_d4 * _DAT_00640a0c;
  fStack_d0 = _DAT_00640a0c * fStack_d0;
  fStack_cc = _DAT_00640a0c * fStack_cc;
  puVar2 = (undefined4 *)(param_2 + 0x78);
  puVar4 = auStack_64;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_00490410(auStack_40,auStack_64);
  FUN_004243d0(auStack_40);
  if (*(char *)(param_2 + 0x60) == '\x01') {
    local_e8 = _DAT_00640a0c * *(float *)(param_2 + 100);
    if (param_2 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_2 + 4;
    }
    uVar1 = FUN_00426260(&local_e8,iVar3,auStack_c4,&fStack_d4);
  }
  else {
    if (param_2 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_2 + 4;
    }
    uVar1 = FUN_00426210(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc),iVar3,auStack_c4,&fStack_d4)
    ;
  }
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_2 + 0x50) = 0;
  *(int *)(*(int *)(param_1 + 0x10) + 0xa4) = param_1;
  if (*(int *)(param_2 + 0xac) != 0) {
    *(int *)(param_1 + 0x24) = *(int *)(param_2 + 0xac);
    puVar2 = (undefined4 *)FUN_00423d90(0xc);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0x10);
      puVar2[1] = 5;
      *puVar2 = &PTR_FUN_00617d48;
      puVar2[2] = uVar1;
    }
    *(undefined4 **)(param_1 + 0x20) = puVar2;
    FUN_004330f0(puVar2);
  }
  if (*(char *)(param_2 + 0xa8) != '\0') {
    FUN_00432ee0(1);
  }
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0xb0);
  if (*(char *)(param_2 + 0xa9) != '\0') {
    FUN_00434240();
  }
  FUN_00433130(&DAT_00664ca4);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x5c);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0xb4);
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_2 + 0xb8);
  return;
}


