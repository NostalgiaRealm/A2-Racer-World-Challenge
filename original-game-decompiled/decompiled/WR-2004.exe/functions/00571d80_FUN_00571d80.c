
/* ==== FUN_00571d80 @ 00571d80 ==== 
 * signature: undefined FUN_00571d80(void)
 * body: 00571d80-00571e9f
 */

int __thiscall FUN_00571d80(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  undefined4 local_4;
  
  piVar3 = param_2;
  local_8 = 2 << ((byte)DAT_00658cdc & 0x1f) & DAT_00643760 |
            1 << ((byte)DAT_00643768 & 0x1f) & DAT_00643764;
  uVar6 = 0;
  local_c = 8;
  local_10 = 0;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 2;
  local_4 = 0;
  cVar4 = (**(code **)(*param_1 + 0xc))(param_2,local_24,local_28,&local_20,&param_2);
  if (cVar4 == '\0') {
    return 0;
  }
  if ((((local_c == 0) || (**(int **)(local_c + 0x30) != param_1[2])) ||
      (**(int **)(local_c + 0x34) != param_1[1])) ||
     (((*(int *)(local_c + 0x20) != param_1[10] || (*(int *)(local_c + 0x24) != param_1[0xb])) ||
      (iVar5 = local_c, *(int *)(local_c + 0x3c) != param_1[3])))) {
    iVar5 = thunk_FUN_00479a60(0x48);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_00589d80(param_1[2],param_1[1],param_1 + 4,param_1[3]);
    }
  }
  uVar1 = *(uint *)(iVar5 + 0x3c);
  if (uVar1 != 0) {
    do {
      iVar2 = *(int *)(*(int *)(iVar5 + 0x38) + uVar6 * 4);
      (**(code **)(*piVar3 + 8))
                (*(int *)(iVar5 + 0x2c) + iVar2,
                 *(int *)(*(int *)(iVar5 + 0x38) + 4 + uVar6 * 4) - iVar2);
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
  }
  return iVar5;
}


