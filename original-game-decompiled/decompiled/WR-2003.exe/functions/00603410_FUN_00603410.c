
/* ==== FUN_00603410 @ 00603410 ==== 
 * signature: undefined FUN_00603410(void)
 * body: 00603410-00603724
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00603410(int param_1,int param_2)

{
  double dVar1;
  double dVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  float10 fVar6;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_18 = 0xffffffff;
  uStack_14 = 0xffefffff;
  local_20 = -1.79769313486232e+308;
  bVar4 = false;
  bVar3 = false;
  if ((DAT_00667744 != 0) && (DAT_00667e18 == 0)) {
    return 0;
  }
  if (((DAT_006675f8 == 0) || (DAT_00667e18 != 0)) && (_DAT_00667bf0 < 8.988465674311579e+307)) {
    fVar6 = (float10)FUN_005f0d10(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x18));
    local_20 = (double)fVar6;
    DAT_00667f68 = DAT_00667f68 + 1;
    if ((float10)_DAT_00667bf0 < fVar6) {
      _DAT_00668010 = _DAT_00668010 + 1;
      FUN_005fea50(param_1,param_2,2,&local_20);
      if (DAT_006675d0 < 2) {
        return 1;
      }
      FUN_005592e1(DAT_00667d54,s_qh_test_appendmerge__coplanar_an_00662b88,(undefined4)local_20,
                   local_20._4_4_,*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_2 + 0x4c));
      return 1;
    }
    bVar3 = true;
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    uVar5 = FUN_005f0e50(param_1);
    *(undefined4 *)(param_1 + 0x28) = uVar5;
  }
  DAT_00667fb8 = DAT_00667fb8 + 1;
  FUN_005efe50(*(undefined4 *)(param_1 + 0x28),param_2,&local_10);
  if ((double)CONCAT44(uStack_c,local_10) <= _DAT_00667be8) {
    dVar2 = -_DAT_00667be8;
    dVar1 = (double)CONCAT44(uStack_c,local_10);
    if (*(int *)(param_2 + 0x28) == 0) {
      uVar5 = FUN_005f0e50(param_2);
      *(undefined4 *)(param_2 + 0x28) = uVar5;
    }
    DAT_00667fb8 = DAT_00667fb8 + 1;
    FUN_005efe50(*(undefined4 *)(param_2 + 0x28),param_1,&local_18);
    if ((double)CONCAT44(uStack_14,local_18) <= _DAT_00667be8) {
      if (((dVar1 <= dVar2) && ((double)CONCAT44(uStack_14,local_18) <= -_DAT_00667be8)) ||
         ((DAT_006675f8 != 0 && (DAT_00667e18 == 0)))) {
        return 0;
      }
      goto LAB_006035ee;
    }
  }
  bVar4 = true;
LAB_006035ee:
  if ((!bVar3) && (DAT_0066756c != 0)) {
    fVar6 = (float10)FUN_005f0d10(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x18));
    local_20 = (double)fVar6;
    DAT_00667f68 = DAT_00667f68 + 1;
  }
  if (bVar4) {
    DAT_00667ff0 = DAT_00667ff0 + 1;
    if (DAT_0066756c != 0) {
      local_20 = local_20 + 2.0;
    }
    FUN_005fea50(param_1,param_2,3,&local_20);
    if (DAT_006675d0 != 0) {
      FUN_005592e1(DAT_00667d54,s_qh_test_appendmerge__concave_f_d_00662b24,
                   *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_2 + 0x4c),local_10,uStack_c
                   ,local_18,uStack_14,(undefined4)local_20,local_20._4_4_,DAT_00667dc8);
      return 1;
    }
  }
  else {
    DAT_00668018 = DAT_00668018 + 1;
    FUN_005fea50(param_1,param_2,1,&local_20);
    if (1 < DAT_006675d0) {
      FUN_005592e1(DAT_00667d54,s_qh_test_appendmerge__coplanar_f__00662acc,
                   *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_2 + 0x4c),local_10,uStack_c
                   ,local_18,uStack_14,(undefined4)local_20,local_20._4_4_);
    }
  }
  return 1;
}


