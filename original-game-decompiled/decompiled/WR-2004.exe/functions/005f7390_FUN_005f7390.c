
/* ==== FUN_005f7390 @ 005f7390 ==== 
 * signature: undefined FUN_005f7390(void)
 * body: 005f7390-005f76a4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005f7390(int param_1,int param_2)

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
  if ((DAT_0065908c != 0) && (DAT_00659760 == 0)) {
    return 0;
  }
  if (((DAT_00658f40 == 0) || (DAT_00659760 != 0)) && (_DAT_00659538 < 8.988465674311579e+307)) {
    fVar6 = (float10)FUN_005e5140(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x18));
    local_20 = (double)fVar6;
    DAT_006598b0 = DAT_006598b0 + 1;
    if ((float10)_DAT_00659538 < fVar6) {
      _DAT_00659958 = _DAT_00659958 + 1;
      FUN_005f2a80(param_1,param_2,2,&local_20);
      if (DAT_00658f18 < 2) {
        return 1;
      }
      FUN_00553791(DAT_0065969c,s_qh_test_appendmerge__coplanar_an_006546cc,(undefined4)local_20,
                   local_20._4_4_,*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_2 + 0x4c));
      return 1;
    }
    bVar3 = true;
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    uVar5 = FUN_005e5290(param_1);
    *(undefined4 *)(param_1 + 0x28) = uVar5;
  }
  DAT_00659900 = DAT_00659900 + 1;
  FUN_005e4320(*(undefined4 *)(param_1 + 0x28),param_2,&local_10);
  if ((double)CONCAT44(uStack_c,local_10) <= _DAT_00659530) {
    dVar2 = -_DAT_00659530;
    dVar1 = (double)CONCAT44(uStack_c,local_10);
    if (*(int *)(param_2 + 0x28) == 0) {
      uVar5 = FUN_005e5290(param_2);
      *(undefined4 *)(param_2 + 0x28) = uVar5;
    }
    DAT_00659900 = DAT_00659900 + 1;
    FUN_005e4320(*(undefined4 *)(param_2 + 0x28),param_1,&local_18);
    if ((double)CONCAT44(uStack_14,local_18) <= _DAT_00659530) {
      if (((dVar1 <= dVar2) && ((double)CONCAT44(uStack_14,local_18) <= -_DAT_00659530)) ||
         ((DAT_00658f40 != 0 && (DAT_00659760 == 0)))) {
        return 0;
      }
      goto LAB_005f756e;
    }
  }
  bVar4 = true;
LAB_005f756e:
  if ((!bVar3) && (DAT_00658eb4 != 0)) {
    fVar6 = (float10)FUN_005e5140(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x18));
    local_20 = (double)fVar6;
    DAT_006598b0 = DAT_006598b0 + 1;
  }
  if (bVar4) {
    DAT_00659938 = DAT_00659938 + 1;
    if (DAT_00658eb4 != 0) {
      local_20 = local_20 + 2.0;
    }
    FUN_005f2a80(param_1,param_2,3,&local_20);
    if (DAT_00658f18 != 0) {
      FUN_00553791(DAT_0065969c,s_qh_test_appendmerge__concave_f_d_00654668,
                   *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_2 + 0x4c),local_10,uStack_c
                   ,local_18,uStack_14,(undefined4)local_20,local_20._4_4_,DAT_00659710);
      return 1;
    }
  }
  else {
    DAT_00659960 = DAT_00659960 + 1;
    FUN_005f2a80(param_1,param_2,1,&local_20);
    if (1 < DAT_00658f18) {
      FUN_00553791(DAT_0065969c,s_qh_test_appendmerge__coplanar_f__00654610,
                   *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_2 + 0x4c),local_10,uStack_c
                   ,local_18,uStack_14,(undefined4)local_20,local_20._4_4_);
    }
  }
  return 1;
}


