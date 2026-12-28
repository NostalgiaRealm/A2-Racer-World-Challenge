
/* ==== FUN_005d4f00 @ 005d4f00 ==== 
 * signature: undefined FUN_005d4f00(void)
 * body: 005d4f00-005d51cb
 */

int FUN_005d4f00(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  double local_10;
  
  iVar7 = 0;
  local_24 = 0;
  local_20 = 0xffffffff;
  uStack_1c = 0x7fefffff;
  iVar5 = param_1;
  while ((iVar5 != 0 && (iVar4 = *(int *)(iVar5 + 0x30), iVar4 != 0))) {
    puVar1 = (uint *)(iVar5 + 0x50);
    iVar5 = iVar4;
    if ((*puVar1 & 0x40000) != 0) {
      iVar7 = iVar7 + 1;
    }
  }
  if ((0 < DAT_00658f0c) && (iVar5 = param_1, iVar4 = DAT_00658f10, DAT_00658f48 == 0)) {
joined_r0x005d4f5b:
    do {
      iVar3 = iVar5;
      if ((iVar3 == 0) || (iVar5 = *(int *)(iVar3 + 0x30), iVar5 == 0)) break;
      if (*(int *)(iVar3 + 0x34) != 0) {
        piVar6 = (int *)(*(int *)(iVar3 + 0x34) + 4);
        iVar2 = *piVar6;
        while (iVar2 != 0) {
          piVar6 = piVar6 + 1;
          if (*(int *)(iVar2 + 8) == iVar4) goto joined_r0x005d4f5b;
          iVar2 = *piVar6;
        }
      }
      *(uint *)(iVar3 + 0x50) = *(uint *)(iVar3 + 0x50) & 0xfffbffff;
      iVar7 = iVar7 + -1;
      iVar4 = DAT_00658f10;
    } while( true );
  }
  if ((DAT_00658f00 != 0) && (iVar5 = param_1, iVar7 != 0)) {
    for (; (iVar5 != 0 && (*(int *)(iVar5 + 0x30) != 0)); iVar5 = *(int *)(iVar5 + 0x30)) {
      if (((*(uint *)(iVar5 + 0x50) & 0x40000) != 0) && (*(int *)(iVar5 + 0x18) != 0)) {
        DAT_00659a08 = DAT_00659a08 + 1;
        FUN_005e4320(DAT_00658f04,iVar5,&local_10);
        if (0 < DAT_00658f00 != 0.0 < local_10) {
          *(uint *)(iVar5 + 0x50) = *(uint *)(iVar5 + 0x50) & 0xfffbffff;
          iVar7 = iVar7 + -1;
        }
      }
    }
  }
  if ((DAT_00658f08 == 0) ||
     (((iVar5 = DAT_00659714, iVar7 == 0 && (param_2 == 0)) && (DAT_00659714 == 0))))
  goto LAB_005d517d;
  for (; (param_1 != 0 && (*(int *)(param_1 + 0x30) != 0)); param_1 = *(int *)(param_1 + 0x30)) {
    if (((*(uint *)(param_1 + 0x50) & 0x40000) != 0) &&
       ((*(int *)(param_1 + 0x18) != 0 &&
        (iVar4 = FUN_005e79d0(*(int *)(param_1 + 0x18),&local_18), iVar5 = DAT_00659714, iVar4 == 0)
        ))) {
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xfffbffff;
      iVar7 = iVar7 + -1;
      iVar5 = DAT_00659714;
      if ((double)CONCAT44(uStack_14,local_18) < (double)CONCAT44(uStack_1c,local_20)) {
        local_20 = local_18;
        uStack_1c = uStack_14;
        local_24 = param_1;
      }
    }
  }
  if (iVar7 != 0) {
    if (iVar5 != 0) {
      *(uint *)(iVar5 + 0x50) = *(uint *)(iVar5 + 0x50) & 0xfffbffff;
      DAT_00659714 = 0;
    }
    goto LAB_005d517d;
  }
  if (param_2 == 0) {
    iVar4 = 0;
    if (iVar5 != 0) goto LAB_005d50d3;
  }
  else {
    if (iVar5 == 0) goto LAB_005d517d;
LAB_005d50d3:
    if ((*(uint *)(iVar5 + 0x50) & 0x400) == 0) {
      FUN_005e79d0(*(undefined4 *)(iVar5 + 0x18),&local_18);
      iVar4 = DAT_00659714;
      if ((double)CONCAT44(uStack_14,local_18) < (double)CONCAT44(uStack_1c,local_20)) {
        local_24 = DAT_00659714;
      }
    }
    else {
      DAT_00659714 = 0;
      iVar4 = 0;
    }
  }
  if ((local_24 != 0) && (local_24 != iVar4)) {
    if (iVar4 != 0) {
      *(uint *)(iVar4 + 0x50) = *(uint *)(iVar4 + 0x50) & 0xfffbffff;
    }
    DAT_00659714 = local_24;
    *(uint *)(local_24 + 0x50) = *(uint *)(local_24 + 0x50) | 0x40000;
    if (1 < DAT_00658f18) {
      FUN_00553791(DAT_0065969c,s_qh_findgood__f_d_is_closest___2__00649214,
                   *(undefined4 *)(local_24 + 0x4c),local_20,uStack_1c);
    }
    return 1;
  }
LAB_005d517d:
  DAT_00659b00 = DAT_00659b00 + iVar7;
  if (1 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_findgood__found__d_good_facet_006491dc,iVar7,param_2);
  }
  if (((iVar7 != 0) || (DAT_00658f0c < 1)) || (DAT_00658f48 != 0)) {
    param_2 = iVar7;
  }
  return param_2;
}


