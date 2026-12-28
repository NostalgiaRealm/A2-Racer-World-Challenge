
/* ==== FUN_005f7320 @ 005f7320 ==== 
 * signature: undefined FUN_005f7320(void)
 * body: 005f7320-005f7439
 */

void FUN_005f7320(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int local_4;
  
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_order_vertexneighbors__order_n_0065edf4,
                 *(uint *)(param_1 + 0x14) & 0xffffff);
  }
  piVar1 = (int *)(param_1 + 0xc);
  uVar2 = FUN_005dc790(*(undefined4 *)(param_1 + 0xc));
  local_4 = FUN_005dc7f0(uVar2);
  iVar3 = FUN_005dbf90(*piVar1);
  FUN_005dbc20(&local_4,iVar3);
  iVar4 = FUN_005dc790(*piVar1);
  do {
    if (iVar4 == 0) {
      FUN_005dc270(piVar1);
      FUN_005dcc20();
      *piVar1 = local_4;
      return;
    }
    iVar4 = *piVar1;
    if (iVar4 == 0) {
LAB_005f73e2:
      FUN_00424060(s_qhull_internal_error__qh_order_v_0065eda4,*(uint *)(param_1 + 0x14) & 0xffffff,
                   *(undefined4 *)(iVar3 + 0x4c));
      FUN_005e77f0(5,iVar3,0);
    }
    else {
      iVar5 = *(int *)(iVar4 + 4);
      piVar6 = (int *)(iVar4 + 4);
      if (iVar5 == 0) goto LAB_005f73e2;
      do {
        piVar6 = piVar6 + 1;
        iVar4 = FUN_005dc300(*(undefined4 *)(iVar3 + 0x3c),iVar5);
        if (iVar4 != 0) {
          FUN_005dbf30(*piVar1,iVar5);
          FUN_005dbc20(&local_4,iVar5);
          iVar3 = iVar5;
          break;
        }
        iVar5 = *piVar6;
      } while (iVar5 != 0);
      if (iVar5 == 0) goto LAB_005f73e2;
    }
    iVar4 = FUN_005dc790(*piVar1);
  } while( true );
}


