
/* ==== FUN_00404954 @ 00404954 ==== 
 * signature: undefined __register FUN_00404954(VARIANT * param_1, VARIANTARG * param_2, undefined4 param_3)
 * body: 00404954-004049cc;004049d4-00404a31;00404a39-00404a47
 */

void FUN_00404954(VARIANT *param_1,VARIANTARG *param_2,undefined4 param_3)

{
  VARTYPE VVar1;
  VARTYPE VVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  _union_2683 local_14;
  
  VVar1 = (param_2->n1).n2.vt;
  VVar2 = (VARTYPE)param_3;
  if (VVar2 == VVar1) {
    puStack_20 = (undefined1 *)0x404970;
    FUN_00404740(param_1,param_2);
  }
  else if (VVar1 == 0x100) {
    if (VVar2 != 8) {
      local_14.n2.vt = 0;
      puStack_20 = (undefined1 *)0x40499c;
      FUN_00404934((VARIANTARG *)&local_14.n2,(int)param_2);
      pcStack_24 = thunk_FUN_00403480;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      puStack_20 = &stack0xfffffffc;
      FUN_00404860(param_1,(VARIANTARG *)&local_14.n2,param_3);
      *in_FS_OFFSET = uStack_28;
      puStack_20 = (undefined1 *)0x404a43;
      pcStack_24 = (code *)0x4049cc;
      FUN_004046fc((VARIANTARG *)&local_14.n2);
      return;
    }
    puStack_20 = (undefined1 *)0x404989;
    FUN_00404934(param_1,(int)param_2);
  }
  else if ((VVar2 == 0x100) && (VVar1 != 0x101)) {
    if (VVar1 != 8) {
      local_14.n2.vt = 0;
      puStack_20 = (undefined1 *)0x404a03;
      FUN_00404860((VARIANTARG *)&local_14.n2,param_2,CONCAT22((short)((uint)param_3 >> 0x10),8));
      pcStack_24 = thunk_FUN_00403480;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      puStack_20 = &stack0xfffffffc;
      FUN_00404904(param_1,(int)&local_14);
      *in_FS_OFFSET = uStack_28;
      puStack_20 = (undefined1 *)0x404a43;
      pcStack_24 = (code *)0x404a31;
      FUN_004046fc((VARIANTARG *)&local_14.n2);
      return;
    }
    puStack_20 = (undefined1 *)0x4049ef;
    FUN_00404904(param_1,(int)param_2);
  }
  else {
    puStack_20 = (undefined1 *)0x404a43;
    FUN_00404860(param_1,param_2,param_3);
  }
  return;
}


