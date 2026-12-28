
/* ==== FUN_004cbc50 @ 004cbc50 ==== 
 * signature: undefined FUN_004cbc50(void)
 * body: 004cbc50-004cc00c
 */

/* WARNING: Removing unreachable block (ram,0x004cbcf4) */
/* WARNING: Removing unreachable block (ram,0x004cbd91) */

int __thiscall FUN_004cbc50(int param_1,uint param_2,int param_3,char *param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *local_10;
  undefined4 *local_c;
  
  if (*(ushort *)(param_1 + 0x44) == 0) {
LAB_004cbc8e:
    iVar3 = FUN_004ca6c0(param_2,param_3);
    if (iVar3 == 0) {
      return 0;
    }
  }
  else {
    iVar3 = *(int *)(*(int *)(param_1 + 0x40) + -4 + (uint)*(ushort *)(param_1 + 0x44) * 4);
    FUN_0047b740(*(ushort *)(param_1 + 0x44) - 1,1);
    FUN_004cbb10(param_2);
    if (iVar3 == 0) goto LAB_004cbc8e;
  }
  *(undefined4 *)(iVar3 + 0xd4) = *(undefined4 *)(param_4 + 0x18);
  param_2 = FUN_0056bea0(8);
  if (param_2 == 0) {
    param_2 = 0;
  }
  else {
    cVar2 = FUN_00407a70(&DAT_00666aa0);
    param_2 = param_2 & -(uint)(cVar2 != '\0');
    if (param_2 != 0) {
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    }
  }
  uVar4 = FUN_0056bea0(0);
  if (uVar4 == 0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    cVar2 = FUN_00407a70(&DAT_00666ef8);
    local_10 = (undefined4 *)(-(uint)(cVar2 != '\0') & uVar4);
    if (local_10 != (undefined4 *)0x0) {
      local_10[1] = local_10[1] + 1;
    }
  }
  local_c = local_10;
  if (*param_4 == '\0') {
    if (param_2 != 0) {
      uVar4 = *(uint *)(iVar3 + 8) >> 3;
      FUN_0041b670(param_2);
      FUN_0048d820(uVar4);
    }
    *(undefined4 *)(iVar3 + 0xd8) = *(undefined4 *)(param_1 + 0x50);
    if (local_10 != (undefined4 *)0x0) {
      FUN_0046ae30(local_10);
      FUN_004cc010(local_10);
    }
    FUN_0046ae30();
  }
  else {
    if (param_2 == 0) {
      iVar5 = FUN_0047bb40(0x3c);
      if (iVar5 == 0) {
        param_2 = 0;
      }
      else {
        param_2 = FUN_005a1dc0();
        if (param_2 != 0) {
          *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
        }
      }
      uVar6 = 0;
      FUN_0041b670(param_2);
      FUN_0041b6b0(uVar6);
    }
    piVar1 = *(int **)(param_4 + 4);
    *(undefined4 *)(param_2 + 0x18) = 2;
    param_3 = **(int **)(param_2 + 0x24);
    if (param_3 == 0) {
      iVar5 = FUN_00423d90(0x18);
      if (iVar5 == 0) {
        param_3 = 0;
      }
      else {
        param_3 = FUN_00471d80();
      }
      FUN_0045ba20(0,&param_3);
    }
    *(undefined4 *)(param_3 + 0xc) = 1;
    param_3 = **(int **)(param_2 + 0x24);
    if (param_3 == 0) {
      iVar5 = FUN_00423d90(0x18);
      if (iVar5 == 0) {
        param_3 = 0;
      }
      else {
        param_3 = FUN_00471d80();
      }
      FUN_0045ba20(0,&param_3);
    }
    FUN_004e1fd0(piVar1);
    if (piVar1 == (int *)0x0) {
      *(undefined4 *)(iVar3 + 0xd8) = 0xbf800000;
    }
    else {
      uVar4 = (**(code **)(*piVar1 + 0x30))();
      *(float *)(iVar3 + 0xd8) = (float)uVar4;
    }
    if (local_10 == (undefined4 *)0x0) {
      local_c = (undefined4 *)FUN_0047bb40(0x20);
      if (local_c == (undefined4 *)0x0) {
        local_c = (undefined4 *)0x0;
      }
      else {
        FUN_00407c90();
        *local_c = &PTR_FUN_00614868;
        FUN_00407c60(0,0);
        FUN_00407c30(6,0xf,1);
        FUN_00407c30(7,0xf,5);
        FUN_00407c60(0,9);
        FUN_00407c30(0,7,10);
        *(undefined1 *)(local_c + 6) = 0;
        local_c[7] = 1;
        local_c[1] = local_c[1] + 1;
      }
      uVar4 = *(uint *)(iVar3 + 8) >> 3;
      FUN_0041b670(local_c);
      FUN_0041b6b0(uVar4);
    }
    FUN_00407c60(1,0);
    FUN_00407c60(0,9);
    FUN_00407c30(6,0xf,1);
    if (*(int *)(param_4 + 0x10) == 0) {
      uVar6 = 7;
    }
    else {
      if (*(int *)(param_4 + 0x10) != 1) goto LAB_004cbfe6;
      uVar6 = 0;
    }
    FUN_00407c30(uVar6,0xf,5);
  }
LAB_004cbfe6:
  FUN_0056c210();
  if (local_c != (undefined4 *)0x0) {
    FUN_004019a0();
  }
  FUN_004fbcc0();
  return iVar3;
}


