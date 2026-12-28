
/* ==== FUN_0049dd10 @ 0049dd10 ==== 
 * signature: undefined FUN_0049dd10(void)
 * body: 0049dd10-0049dda4;0049dda6-0049de5e
 */

void __thiscall FUN_0049dd10(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_8;
  
  iVar2 = param_2 + 8;
  iVar6 = 0;
  if (*(ushort *)(param_1 + 0x18) == 0) {
    bVar1 = false;
  }
  else {
    iVar5 = (-(uint)(*(int *)(param_1 + 0x1c) != 0) & 2) - 1;
    iVar3 = *(ushort *)(param_1 + 0x18) - 1;
    local_8 = 0;
    bVar1 = false;
    do {
      iVar6 = (iVar3 + local_8) / 2;
      uVar4 = (**(code **)(param_1 + 0x20))
                        (*(undefined4 *)(*(int *)(param_1 + 0x14) + iVar6 * 4),iVar2);
      iVar7 = FUN_0041c5f0(uVar4);
      if (iVar7 == 0) {
        bVar1 = true;
        goto LAB_0049dda4;
      }
      if (iVar7 == iVar5) {
        local_8 = iVar6 + 1;
      }
      else {
        iVar3 = iVar6 + -1;
      }
    } while (local_8 <= iVar3);
    if (iVar7 == iVar5) {
      iVar6 = iVar6 + 1;
    }
  }
LAB_0049dda4:
  if (((*(char *)(param_1 + 0x24) == '\0') || (!bVar1)) &&
     (FUN_004af5c0(iVar6,1,&param_2), -1 < iVar6)) {
LAB_0049de4a:
    *(int *)(param_2 + 0x2c) = param_1;
    return;
  }
  iVar2 = param_2 + 8;
  if (*(ushort *)(param_1 + 0x18) != 0) {
    iVar3 = *(int *)(param_1 + 0x1c);
    iVar6 = *(ushort *)(param_1 + 0x18) - 1;
    local_8 = 0;
    do {
      iVar7 = (local_8 + iVar6) / 2;
      uVar4 = (**(code **)(param_1 + 0x20))
                        (*(undefined4 *)(*(int *)(param_1 + 0x14) + iVar7 * 4),iVar2);
      iVar5 = FUN_0041c5f0(uVar4);
      if (iVar5 == 0) goto LAB_0049de4a;
      if (iVar5 == (-(uint)(iVar3 != 0) & 2) - 1) {
        local_8 = iVar7 + 1;
      }
      else {
        iVar6 = iVar7 + -1;
      }
    } while (local_8 <= iVar6);
  }
  *(int *)(param_2 + 0x2c) = param_1;
  return;
}


