
/* ==== FUN_004ae3b0 @ 004ae3b0 ==== 
 * signature: undefined FUN_004ae3b0(void)
 * body: 004ae3b0-004ae595
 */

undefined1 __thiscall FUN_004ae3b0(int param_1,int *param_2)

{
  int *piVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  int *local_8;
  int *local_4;
  
  if ((*(char *)(param_1 + 0x40) == '\0') || (*(char *)(param_1 + 0x41) == '\0')) {
    return 1;
  }
  FUN_004ad5a0(&local_8,param_2,0,0);
  if (local_8 == (int *)0x0) {
    return 0;
  }
  uVar3 = (uint)*(ushort *)(param_1 + 0x30);
  if ((uint)*(ushort *)(param_1 + 0x32) < uVar3 + 1) {
    uVar6 = uVar3;
    if (uVar3 < 2) {
      uVar6 = 1;
    }
    param_2 = (int *)(uVar3 + uVar6);
    if ((int *)(uint)DAT_00631b00 < (int *)(uVar3 + uVar6)) {
      param_2 = (int *)(uint)DAT_00631b00;
    }
    uVar4 = FUN_0048be90(&param_2);
    FUN_0049a480(*(int *)(param_1 + 0x2c),
                 *(int *)(param_1 + 0x2c) + (uint)*(ushort *)(param_1 + 0x30) * 4,uVar4);
    FUN_00479a20(*(undefined4 *)(param_1 + 0x2c),(uint)*(ushort *)(param_1 + 0x32) << 2);
    *(undefined4 *)(param_1 + 0x2c) = uVar4;
    *(undefined2 *)(param_1 + 0x32) = param_2._0_2_;
  }
  if (*(int *)(param_1 + 0x2c) + (uint)*(ushort *)(param_1 + 0x30) * 4 != 0) {
    FUN_004bf620(&local_8);
  }
  piVar1 = local_8;
  *(short *)(param_1 + 0x30) = *(short *)(param_1 + 0x30) + 1;
  local_4 = local_8 + 0x11;
  if (*(char *)(local_8[0x11] + 0x40) == '\0') {
    uVar2 = 1;
  }
  else {
    *(undefined1 *)(local_8 + 5) = 0;
    if (*(char *)(*local_4 + 0x40) != '\0') {
      param_2 = (int *)CONCAT31(param_2._1_3_,1);
      if (local_8[0x15] == 0) {
        iVar5 = FUN_004af960(local_8,local_8[0x14],&param_2);
        piVar1[0x15] = iVar5;
        if ((char)param_2 == '\0') {
          uVar2 = 0;
          goto LAB_004ae55e;
        }
      }
    }
    bVar7 = true;
    if (((short)piVar1[0x17] == 0) && (iVar5 = *(int *)(piVar1[0x14] + 0x48), 0 < iVar5)) {
      do {
        param_2 = (int *)(**(code **)(*(int *)piVar1[0x13] + 8))(piVar1,piVar1[0x14]);
        if (param_2 == (int *)0x0) {
          FUN_004ac990(1);
          bVar7 = false;
        }
        else {
          FUN_00495670(&param_2);
        }
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      uVar2 = 0;
      if (!bVar7) goto LAB_004ae55e;
    }
    if (((char)piVar1[7] != '\0') && ((char)piVar1[0xf] == '\0')) {
      param_2 = piVar1;
      FUN_00495670(&param_2);
    }
    *(undefined1 *)(piVar1 + 0xf) = 1;
    uVar2 = (**(code **)(*piVar1 + 4))(0);
  }
LAB_004ae55e:
  if (local_8 != (int *)0x0) {
    piVar1 = local_8 + 1;
    iVar5 = *piVar1;
    *piVar1 = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      *piVar1 = -1;
      (**(code **)*local_8)(1);
    }
  }
  return uVar2;
}


