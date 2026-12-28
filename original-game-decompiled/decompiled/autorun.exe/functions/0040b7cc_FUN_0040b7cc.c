
/* ==== FUN_0040b7cc @ 0040b7cc ==== 
 * signature: undefined __register FUN_0040b7cc(void)
 * body: 0040b7cc-0040ba96
 */

void FUN_0040b7cc(void)

{
  LCID LVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  int extraout_ECX_06;
  int extraout_ECX_07;
  int extraout_ECX_08;
  undefined4 extraout_ECX_09;
  byte *unaff_EBX;
  undefined4 *in_FS_OFFSET;
  byte *local_44;
  byte *local_40;
  byte *local_3c;
  char *local_38;
  code *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  code *local_24;
  byte *pbVar5;
  byte *local_1c;
  code *local_18;
  undefined4 *local_14;
  undefined4 *local_c;
  code *local_8;
  
  local_14 = (undefined4 *)&stack0xfffffffc;
  iVar4 = 8;
  do {
    local_8 = (code *)0x0;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  local_18 = thunk_FUN_00403480;
  local_1c = (byte *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_1c;
  FUN_0040b714();
  FUN_0040a384();
  if (DAT_0044a5b8 != '\0') {
    FUN_0040a55c();
  }
  LVar1 = GetThreadLocale();
  local_24 = (code *)0x40b81b;
  FUN_0040a2d4(LVar1,0x14,(undefined4 *)0x0,(int *)&local_14);
  FUN_00403a3c((int *)&DAT_0044a4f0,local_14);
  local_24 = (code *)0x40b83d;
  FUN_0040a2d4(LVar1,0x1b,(undefined4 *)&DAT_0040baac,(int *)&local_18);
  uVar2 = FUN_00407e08((byte *)local_18,0,extraout_ECX);
  DAT_0044a4f4 = (undefined1)uVar2;
  local_24 = (code *)0x40b861;
  FUN_0040a2d4(LVar1,0x1c,(undefined4 *)&DAT_0040baac,(int *)&local_1c);
  uVar2 = FUN_00407e08(local_1c,0,extraout_ECX_00);
  DAT_0044a4f5 = (undefined1)uVar2;
  uVar3 = FUN_0040a320(LVar1,0xf,CONCAT31((int3)((uint)extraout_ECX_01 >> 8),0x2c));
  DAT_0044a4f6 = (undefined1)uVar3;
  uVar3 = FUN_0040a320(LVar1,0xe,CONCAT31((int3)((uint)extraout_ECX_02 >> 8),0x2e));
  DAT_0044a4f7 = (undefined1)uVar3;
  pbVar5 = &stack0xffffffe0;
  local_24 = (code *)0x40b8ab;
  FUN_0040a2d4(LVar1,0x19,(undefined4 *)&DAT_0040baac,(int *)pbVar5);
  uVar2 = FUN_00407e08(pbVar5,0,extraout_ECX_03);
  DAT_0044a4f8 = (undefined1)uVar2;
  uVar3 = FUN_0040a320(LVar1,0x1d,CONCAT31((int3)((uint)extraout_ECX_04 >> 8),0x2f));
  DAT_0044a4f9 = (undefined1)uVar3;
  local_24 = (code *)0x40b8e2;
  FUN_0040a2d4(LVar1,0x1f,(undefined4 *)"m/d/yy",(int *)&local_28);
  FUN_0040a60c(local_28,(int *)&local_24);
  FUN_00403a3c(&DAT_0044a4fc,(undefined4 *)local_24);
  local_24 = (code *)0x40b90f;
  FUN_0040a2d4(LVar1,0x20,(undefined4 *)"mmmm d, yyyy",(int *)&local_30);
  FUN_0040a60c(local_30,(int *)&local_2c);
  FUN_00403a3c(&DAT_0044a500,local_2c);
  uVar3 = FUN_0040a320(LVar1,0x1e,CONCAT31((int3)((uint)extraout_ECX_05 >> 8),0x3a));
  DAT_0044a504 = (undefined1)uVar3;
  local_24 = (code *)0x40b94f;
  FUN_0040a2d4(LVar1,0x28,(undefined4 *)&DAT_0040bae0,(int *)&local_34);
  FUN_00403a3c(&DAT_0044a508,(undefined4 *)local_34);
  local_24 = (code *)0x40b971;
  FUN_0040a2d4(LVar1,0x29,(undefined4 *)&DAT_0040baec,(int *)&local_38);
  FUN_00403a3c(&DAT_0044a50c,(undefined4 *)local_38);
  FUN_004039e8((int *)&local_c);
  FUN_004039e8((int *)&stack0xfffffff0);
  local_24 = (code *)0x40b9a3;
  FUN_0040a2d4(LVar1,0x25,(undefined4 *)&DAT_0040baac,(int *)&local_3c);
  iVar4 = FUN_00407e08(local_3c,0,extraout_ECX_06);
  if (iVar4 == 0) {
    FUN_00403a80((int *)&local_8,0x40baf8);
  }
  else {
    FUN_00403a80((int *)&local_8,0x40bb04);
  }
  local_24 = (code *)0x40b9e2;
  FUN_0040a2d4(LVar1,0x23,(undefined4 *)&DAT_0040baac,(int *)&local_40);
  iVar4 = FUN_00407e08(local_40,0,extraout_ECX_07);
  if (iVar4 == 0) {
    local_24 = (code *)0x40ba05;
    FUN_0040a2d4(LVar1,0x1005,(undefined4 *)&DAT_0040baac,(int *)&local_44);
    iVar4 = FUN_00407e08(local_44,0,extraout_ECX_08);
    if (iVar4 == 0) {
      FUN_00403a80((int *)&stack0xfffffff0,0x40bb10);
    }
    else {
      FUN_00403a80((int *)&local_c,0x40bb20);
    }
  }
  local_24 = local_8;
  local_28 = (undefined4 *)&DAT_0040bb30;
  local_30 = (undefined4 *)0x40ba4c;
  FUN_00403d28(&DAT_0044a510,4);
  local_30 = local_c;
  local_34 = local_8;
  local_38 = ":mm:ss";
  local_40 = (byte *)0x40ba69;
  local_3c = unaff_EBX;
  FUN_00403d28(&DAT_0044a514,4);
  local_40 = (byte *)0x40ba77;
  uVar3 = FUN_0040a320(LVar1,0xc,CONCAT31((int3)((uint)extraout_ECX_09 >> 8),0x2c));
  DAT_0044a5f4 = (undefined1)uVar3;
  *in_FS_OFFSET = local_3c;
  local_34 = FUN_0040ba9e;
  local_38 = (char *)0x40ba96;
  FUN_00403a0c((int *)&local_44,0x10);
  return;
}


