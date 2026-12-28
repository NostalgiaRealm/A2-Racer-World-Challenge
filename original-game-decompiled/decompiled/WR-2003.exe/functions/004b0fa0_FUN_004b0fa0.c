
/* ==== FUN_004b0fa0 @ 004b0fa0 ==== 
 * signature: undefined FUN_004b0fa0(void)
 * body: 004b0fa0-004b1189
 */

undefined1 __thiscall FUN_004b0fa0(int *param_1,int *param_2)

{
  int *piVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  int *local_4;
  
  if (((char)param_1[0x10] == '\0') || (*(char *)((int)param_1 + 0x41) == '\0')) {
    return 1;
  }
  local_4 = param_1;
  FUN_004b00e0(&local_4,param_2,0,0);
  if (local_4 == (int *)0x0) {
    return 0;
  }
  uVar3 = (uint)*(ushort *)(param_1 + 0xc);
  if ((uint)*(ushort *)((int)param_1 + 0x32) < uVar3 + 1) {
    uVar5 = uVar3;
    if (*(ushort *)(param_1 + 0xc) < 2) {
      uVar5 = 1;
    }
    param_2 = (int *)(uVar5 + uVar3);
    if ((int *)(uint)DAT_0063fdc4 < (int *)(uVar5 + uVar3)) {
      param_2 = (int *)(uint)DAT_0063fdc4;
    }
    iVar4 = FUN_004e3200(&param_2);
    FUN_004770a0(param_1[0xb],param_1[0xb] + (uint)*(ushort *)(param_1 + 0xc) * 4,iVar4);
    FUN_0047bb80(param_1[0xb],(uint)*(ushort *)((int)param_1 + 0x32) << 2);
    param_1[0xb] = iVar4;
    *(undefined2 *)((int)param_1 + 0x32) = param_2._0_2_;
  }
  if (param_1[0xb] + (uint)*(ushort *)(param_1 + 0xc) * 4 != 0) {
    FUN_0050fda0(&local_4);
  }
  piVar1 = local_4;
  *(short *)(param_1 + 0xc) = (short)param_1[0xc] + 1;
  if (*(char *)(local_4[0x11] + 0x40) == '\0') {
    uVar2 = 1;
  }
  else {
    *(undefined1 *)(local_4 + 5) = 0;
    if (*(char *)(local_4[0x11] + 0x40) != '\0') {
      param_2 = (int *)CONCAT31(param_2._1_3_,1);
      if (local_4[0x15] == 0) {
        iVar4 = FUN_004b2650(local_4,local_4[0x14],&param_2);
        piVar1[0x15] = iVar4;
        if ((char)param_2 == '\0') {
          uVar2 = 0;
          goto LAB_004b1152;
        }
      }
    }
    bVar6 = true;
    if (((short)piVar1[0x17] == 0) && (iVar4 = *(int *)(piVar1[0x14] + 0x48), 0 < iVar4)) {
      do {
        param_2 = (int *)(**(code **)(*(int *)piVar1[0x13] + 8))(piVar1,piVar1[0x14]);
        if (param_2 == (int *)0x0) {
          FUN_004fbdc0(1);
          bVar6 = false;
        }
        else {
          FUN_004b6b50(&param_2);
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      uVar2 = 0;
      if (!bVar6) goto LAB_004b1152;
    }
    if (((char)piVar1[7] != '\0') && ((char)piVar1[0xf] == '\0')) {
      param_2 = piVar1;
      FUN_004b6b50(&param_2);
    }
    *(undefined1 *)(piVar1 + 0xf) = 1;
    uVar2 = (**(code **)(*piVar1 + 4))(0);
  }
LAB_004b1152:
  if (local_4 != (int *)0x0) {
    piVar1 = local_4 + 1;
    iVar4 = *piVar1;
    *piVar1 = iVar4 + -1;
    if ((iVar4 + -1 == 0) && (*piVar1 = -1, local_4 != (int *)0x0)) {
      (**(code **)*local_4)(1);
    }
  }
  return uVar2;
}


