
/* ==== FUN_0040b7ca @ 0040b7ca ==== 
 * signature: undefined __register FUN_0040b7ca(void)
 * body: 0040b7ca-0040b7cb
 */

void FUN_0040b7ca(void)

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
  byte *pbStackY_44;
  byte *pbStackY_40;
  byte *pbStackY_3c;
  char *pcStackY_38;
  code *pcStackY_34;
  undefined4 *puStackY_30;
  undefined4 *puStackY_2c;
  undefined4 *puStackY_28;
  code *pcStackY_24;
  byte *pbVar5;
  byte *pbStack_1c;
  code *pcStack_18;
  undefined4 *puStack_14;
  undefined4 *puStack_c;
  code *pcStack_8;
  
  puStack_14 = (undefined4 *)&stack0xfffffffc;
  iVar4 = 8;
  do {
    pcStack_8 = (code *)0x0;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  pcStack_18 = thunk_FUN_00403480;
  pbStack_1c = (byte *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pbStack_1c;
  FUN_0040b714();
  FUN_0040a384();
  if (DAT_0044a5b8 != '\0') {
    FUN_0040a55c();
  }
  LVar1 = GetThreadLocale();
  pcStackY_24 = (code *)0x40b81b;
  FUN_0040a2d4(LVar1,0x14,(undefined4 *)0x0,(int *)&puStack_14);
  FUN_00403a3c((int *)&DAT_0044a4f0,puStack_14);
  pcStackY_24 = (code *)0x40b83d;
  FUN_0040a2d4(LVar1,0x1b,(undefined4 *)&DAT_0040baac,(int *)&pcStack_18);
  uVar2 = FUN_00407e08((byte *)pcStack_18,0,extraout_ECX);
  DAT_0044a4f4 = (undefined1)uVar2;
  pcStackY_24 = (code *)0x40b861;
  FUN_0040a2d4(LVar1,0x1c,(undefined4 *)&DAT_0040baac,(int *)&pbStack_1c);
  uVar2 = FUN_00407e08(pbStack_1c,0,extraout_ECX_00);
  DAT_0044a4f5 = (undefined1)uVar2;
  uVar3 = FUN_0040a320(LVar1,0xf,CONCAT31((int3)((uint)extraout_ECX_01 >> 8),0x2c));
  DAT_0044a4f6 = (undefined1)uVar3;
  uVar3 = FUN_0040a320(LVar1,0xe,CONCAT31((int3)((uint)extraout_ECX_02 >> 8),0x2e));
  DAT_0044a4f7 = (undefined1)uVar3;
  pbVar5 = &stack0xffffffe0;
  pcStackY_24 = (code *)0x40b8ab;
  FUN_0040a2d4(LVar1,0x19,(undefined4 *)&DAT_0040baac,(int *)pbVar5);
  uVar2 = FUN_00407e08(pbVar5,0,extraout_ECX_03);
  DAT_0044a4f8 = (undefined1)uVar2;
  uVar3 = FUN_0040a320(LVar1,0x1d,CONCAT31((int3)((uint)extraout_ECX_04 >> 8),0x2f));
  DAT_0044a4f9 = (undefined1)uVar3;
  pcStackY_24 = (code *)0x40b8e2;
  FUN_0040a2d4(LVar1,0x1f,(undefined4 *)"m/d/yy",(int *)&puStackY_28);
  FUN_0040a60c(puStackY_28,(int *)&pcStackY_24);
  FUN_00403a3c(&DAT_0044a4fc,(undefined4 *)pcStackY_24);
  pcStackY_24 = (code *)0x40b90f;
  FUN_0040a2d4(LVar1,0x20,(undefined4 *)"mmmm d, yyyy",(int *)&puStackY_30);
  FUN_0040a60c(puStackY_30,(int *)&puStackY_2c);
  FUN_00403a3c(&DAT_0044a500,puStackY_2c);
  uVar3 = FUN_0040a320(LVar1,0x1e,CONCAT31((int3)((uint)extraout_ECX_05 >> 8),0x3a));
  DAT_0044a504 = (undefined1)uVar3;
  pcStackY_24 = (code *)0x40b94f;
  FUN_0040a2d4(LVar1,0x28,(undefined4 *)&DAT_0040bae0,(int *)&pcStackY_34);
  FUN_00403a3c(&DAT_0044a508,(undefined4 *)pcStackY_34);
  pcStackY_24 = (code *)0x40b971;
  FUN_0040a2d4(LVar1,0x29,(undefined4 *)&DAT_0040baec,(int *)&pcStackY_38);
  FUN_00403a3c(&DAT_0044a50c,(undefined4 *)pcStackY_38);
  FUN_004039e8((int *)&puStack_c);
  FUN_004039e8((int *)&stack0xfffffff0);
  pcStackY_24 = (code *)0x40b9a3;
  FUN_0040a2d4(LVar1,0x25,(undefined4 *)&DAT_0040baac,(int *)&pbStackY_3c);
  iVar4 = FUN_00407e08(pbStackY_3c,0,extraout_ECX_06);
  if (iVar4 == 0) {
    FUN_00403a80((int *)&pcStack_8,0x40baf8);
  }
  else {
    FUN_00403a80((int *)&pcStack_8,0x40bb04);
  }
  pcStackY_24 = (code *)0x40b9e2;
  FUN_0040a2d4(LVar1,0x23,(undefined4 *)&DAT_0040baac,(int *)&pbStackY_40);
  iVar4 = FUN_00407e08(pbStackY_40,0,extraout_ECX_07);
  if (iVar4 == 0) {
    pcStackY_24 = (code *)0x40ba05;
    FUN_0040a2d4(LVar1,0x1005,(undefined4 *)&DAT_0040baac,(int *)&pbStackY_44);
    iVar4 = FUN_00407e08(pbStackY_44,0,extraout_ECX_08);
    if (iVar4 == 0) {
      FUN_00403a80((int *)&stack0xfffffff0,0x40bb10);
    }
    else {
      FUN_00403a80((int *)&puStack_c,0x40bb20);
    }
  }
  pcStackY_24 = pcStack_8;
  puStackY_28 = (undefined4 *)&DAT_0040bb30;
  puStackY_30 = (undefined4 *)0x40ba4c;
  FUN_00403d28(&DAT_0044a510,4);
  puStackY_30 = puStack_c;
  pcStackY_34 = pcStack_8;
  pcStackY_38 = ":mm:ss";
  pbStackY_40 = (byte *)0x40ba69;
  pbStackY_3c = unaff_EBX;
  FUN_00403d28(&DAT_0044a514,4);
  pbStackY_40 = (byte *)0x40ba77;
  uVar3 = FUN_0040a320(LVar1,0xc,CONCAT31((int3)((uint)extraout_ECX_09 >> 8),0x2c));
  DAT_0044a5f4 = (undefined1)uVar3;
  *in_FS_OFFSET = pbStackY_3c;
  pcStackY_34 = FUN_0040ba9e;
  pcStackY_38 = (char *)0x40ba96;
  FUN_00403a0c((int *)&pbStackY_44,0x10);
  return;
}


