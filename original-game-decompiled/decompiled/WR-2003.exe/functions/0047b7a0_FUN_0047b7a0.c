
/* ==== FUN_0047b7a0 @ 0047b7a0 ==== 
 * signature: undefined FUN_0047b7a0(void)
 * body: 0047b7a0-0047b85e
 */

int __thiscall FUN_0047b7a0(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_ECX;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_4;
  
  if (*(ushort *)(param_1 + 4) == 0) {
    *param_3 = '\0';
    return 0;
  }
  iVar5 = (-(uint)(*(int *)(param_1 + 8) != 0) & 2) - 1;
  iVar1 = *(ushort *)(param_1 + 4) - 1;
  local_4 = 0;
  *param_3 = '\0';
  do {
    iVar4 = (local_4 + iVar1) / 2;
    uVar7 = param_2;
    uVar2 = FUN_004e1e10(iVar4);
    uVar6 = extraout_ECX;
    FUN_0050fda0(uVar2);
    iVar3 = (**(code **)(param_1 + 0xc))(uVar6,uVar7);
    if (iVar3 == 0) {
      *param_3 = '\x01';
      iVar3 = 0;
    }
    else {
      iVar3 = ((-1 < iVar3) - 1 & 0xfffffffe) + 1;
      if (iVar3 == iVar5) {
        local_4 = iVar4 + 1;
      }
      else {
        iVar1 = iVar4 + -1;
      }
    }
  } while ((*param_3 == '\0') && (local_4 <= iVar1));
  if ((*param_3 != '\0') || (iVar1 = iVar4 + 1, iVar3 != iVar5)) {
    iVar1 = iVar4;
  }
  return iVar1;
}


