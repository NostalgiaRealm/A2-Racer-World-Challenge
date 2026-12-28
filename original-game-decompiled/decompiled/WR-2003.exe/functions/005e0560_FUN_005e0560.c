
/* ==== FUN_005e0560 @ 005e0560 ==== 
 * signature: undefined FUN_005e0560(void)
 * body: 005e0560-005e06d8
 */

void FUN_005e0560(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint local_c;
  int local_8;
  undefined4 local_4;
  
  local_c = 1;
  local_4 = FUN_005dc7f0(DAT_006677a4 + 1);
  DAT_00667d68 = FUN_005de6a0();
  iVar7 = 0;
  DAT_00667da0 = 0;
  DAT_00667d9c = 0;
  DAT_00667d6c = DAT_00667d68;
  DAT_00667d74 = DAT_00667d68;
  DAT_00667d90 = FUN_005e25c0(0);
  iVar2 = DAT_00667d74;
  iVar4 = DAT_00667d74;
  DAT_00667d94 = DAT_00667d90;
  DAT_00667d98 = DAT_00667d90;
  if (param_1 != 0) {
    uVar6 = *(undefined4 *)(param_1 + 4);
    iVar3 = FUN_005dc790(param_1);
    iVar1 = param_1;
    iVar2 = DAT_00667d74;
    iVar4 = DAT_00667d74;
    if (0 < iVar3) {
      do {
        local_8 = iVar1 + 4;
        iVar4 = FUN_005de6a0();
        uVar5 = FUN_005dc540(param_1,iVar3,iVar7,0);
        *(undefined4 *)(iVar4 + 0x34) = uVar5;
        *(uint *)(iVar4 + 0x50) = local_c << 0xb | *(uint *)(iVar4 + 0x50) & 0xfffff7ff;
        FUN_005dcf70(iVar4);
        *(uint *)(iVar4 + 0x50) = *(uint *)(iVar4 + 0x50) | 0x200;
        FUN_005dcff0(uVar6);
        FUN_005dbc20(&local_4,iVar4);
        uVar6 = *(undefined4 *)(iVar1 + 8);
        local_c = local_c ^ 1;
        iVar7 = iVar7 + 1;
        iVar1 = local_8;
        iVar2 = DAT_00667d74;
        iVar4 = DAT_00667d74;
      } while (iVar7 < iVar3);
    }
  }
  do {
    DAT_00667d74 = iVar4;
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0x30) == 0)) {
      FUN_005dc8c0(&local_4);
      if (0 < DAT_006675d0) {
        FUN_005592e1(DAT_00667d54,s_qh_createsimplex__created_simple_0065771c);
      }
      return;
    }
    if (iVar4 != 0) {
      iVar7 = 4;
      do {
        if (*(int *)(iVar4 + 0x30) == 0) break;
        if (iVar4 != iVar2) {
          *(int *)(*(int *)(iVar2 + 0x3c) + iVar7) = iVar4;
          iVar7 = iVar7 + 4;
        }
        iVar4 = *(int *)(iVar4 + 0x30);
      } while (iVar4 != 0);
    }
    FUN_005dce40(*(undefined4 *)(iVar2 + 0x3c),DAT_006677a4);
    iVar2 = *(int *)(iVar2 + 0x30);
    iVar4 = DAT_00667d74;
  } while( true );
}


