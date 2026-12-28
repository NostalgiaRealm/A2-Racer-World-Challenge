
/* ==== FUN_0040485d @ 0040485d ==== 
 * signature: undefined __register FUN_0040485d(VARIANTARG * param_1, VARIANTARG * param_2, undefined4 param_3)
 * body: 0040485d-0040485f
 */

void FUN_0040485d(VARIANTARG *param_1,VARIANTARG *param_2,undefined4 param_3)

{
  VARTYPE VVar1;
  bool bVar2;
  uint uVar3;
  _union_2683 _Stack_14;
  
  VVar1 = (param_1->n1).n2.vt;
  if (VVar1 == 0x100) {
    bVar2 = FUN_00404848(param_1,(short *)param_2,param_3);
    if (!bVar2) {
      _Stack_14._0_4_ = (uint)_Stack_14.n2.wReserved1 << 0x10;
      uVar3 = VariantChangeTypeEx((VARIANTARG *)&_Stack_14.n2,param_2,0x400,0,(VARTYPE)param_3);
      if (uVar3 != 0) {
        thunk_FUN_00402744(uVar3);
      }
      FUN_004046fc(param_1);
      *(undefined4 *)&param_1->n1 = _Stack_14._0_4_;
      *(undefined4 *)((int)&param_1->n1 + 8) = _Stack_14._8_4_;
      *(undefined4 *)((int)&param_1->n1 + 0xc) = _Stack_14._12_4_;
    }
  }
  else if (VVar1 == 0x101) {
    FUN_004047dc(param_1,(undefined4 *)param_2,param_3);
  }
  else {
    bVar2 = FUN_00404848(param_1,(short *)param_2,param_3);
    if (!bVar2) {
      uVar3 = VariantChangeTypeEx(param_1,param_2,0x400,0,(VARTYPE)param_3);
      if (uVar3 != 0) {
        thunk_FUN_00402744(uVar3);
      }
    }
  }
  return;
}


