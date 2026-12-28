
/* ==== FUN_0047b5b0 @ 0047b5b0 ==== 
 * signature: undefined FUN_0047b5b0(void)
 * body: 0047b5b0-0047b6db
 */

undefined4 __thiscall FUN_0047b5b0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  char local_9;
  int local_8;
  int *local_4;
  
  iVar1 = FUN_0047b7a0(&param_2,&local_9);
  if ((local_9 != '\0') && (-1 < iVar1)) {
    return 0;
  }
  iVar1 = 0;
  local_4 = param_2;
  if (param_2 != (int *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  if (*(ushort *)(param_1 + 1) == 0) {
    local_9 = '\0';
  }
  else {
    iVar5 = (-(uint)(param_1[2] != 0) & 2) - 1;
    iVar2 = *(ushort *)(param_1 + 1) - 1;
    local_8 = 0;
    local_9 = '\0';
    do {
      puVar7 = &param_2;
      iVar1 = (iVar2 + local_8) / 2;
      uVar3 = FUN_004e1e10(iVar1);
      uVar6 = extraout_ECX;
      FUN_0050fda0(uVar3);
      iVar4 = (*(code *)param_1[3])(uVar6,puVar7);
      if (iVar4 == 0) {
        local_9 = '\x01';
        goto LAB_0047b677;
      }
      iVar4 = ((-1 < iVar4) - 1 & 0xfffffffe) + 1;
      if (iVar4 == iVar5) {
        local_8 = iVar1 + 1;
      }
      else {
        iVar2 = iVar1 + -1;
      }
    } while (local_8 <= iVar2);
    if (iVar4 == iVar5) {
      iVar1 = iVar1 + 1;
    }
  }
LAB_0047b677:
  if (((char)param_1[4] == '\0') || (local_9 == '\0')) {
    FUN_0047b860(*param_1 + iVar1 * 4,1,&local_4);
  }
  if (local_4 != (int *)0x0) {
    iVar1 = local_4[1];
    local_4[1] = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (local_4[1] = -1, local_4 != (int *)0x0)) {
      (**(code **)*local_4)(1);
    }
  }
  return 1;
}


