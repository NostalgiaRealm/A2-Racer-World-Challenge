
/* ==== FUN_004e8980 @ 004e8980 ==== 
 * signature: undefined FUN_004e8980(void)
 * body: 004e8980-004e8a3a
 */

void __thiscall FUN_004e8980(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int local_4;
  
  local_4 = param_1;
  do {
    if (param_2 == 0) {
      if (*(int *)(param_1 + 0x278) != 0) {
        FUN_00401e50();
      }
      *(int *)(param_1 + 0x278) = 0;
    }
    else {
      piVar3 = (int *)FUN_0047be10(&local_4);
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      if (((local_4 != 0) && (iVar2 = *(int *)(local_4 + 8), iVar2 != 0)) &&
         (iVar4 = FUN_00402130(), iVar4 == 1)) {
        FUN_00402110(iVar2);
      }
      FUN_0041bad0();
      FUN_0041bb00(iVar1);
      if (iVar1 != 0) {
        FUN_00401e50();
      }
    }
    FUN_004a0ca0(0);
    if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined4 *)(param_1 + 0x6c);
    }
    FUN_004a07e0(uVar5,0);
    param_1 = *(int *)(param_1 + 0x1c8);
  } while (param_1 != 0);
  return;
}


