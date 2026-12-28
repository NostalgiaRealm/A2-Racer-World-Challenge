
/* ==== FUN_004aedb0 @ 004aedb0 ==== 
 * signature: undefined FUN_004aedb0(void)
 * body: 004aedb0-004aefb7
 */

uint __thiscall FUN_004aedb0(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  char local_5;
  uint local_4;
  
  iVar3 = param_1[0x11];
  if (*(char *)(iVar3 + 0x40) == '\0') {
    return CONCAT31((int3)((uint)iVar3 >> 8),1);
  }
  *(undefined1 *)(param_1 + 5) = (undefined1)param_2;
  if ((*(char *)(iVar3 + 0x40) != '\0') && (local_5 = '\x01', param_1[0x15] == 0)) {
    local_4 = param_1[0x14];
    puVar1 = (undefined4 *)param_1[0x12];
    iVar3 = FUN_0047b250(*(int *)(local_4 + 0x18) + 6);
    iVar6 = 0;
    if (*(ushort *)(puVar1 + 2) != 0) {
      piVar8 = (int *)puVar1[1];
      do {
        if (iVar3 == *(int *)(*piVar8 + 0x10)) {
          iVar3 = *(int *)(puVar1[1] + iVar6 * 4);
          if (iVar3 != 0) {
            uVar4 = FUN_004b0490(param_1);
            local_5 = '\x01';
            goto LAB_004aee54;
          }
          break;
        }
        iVar6 = iVar6 + 1;
        piVar8 = piVar8 + 1;
      } while (iVar6 < (int)(uint)*(ushort *)(puVar1 + 2));
    }
    puVar1[5] = puVar1[5] + 1;
    iVar3 = (**(code **)*puVar1)(local_4,&local_5);
    uVar4 = 0;
    if ((iVar3 != 0) && (uVar4 = CONCAT31((int3)((uint)iVar3 >> 8),local_5), local_5 != '\0')) {
      uVar4 = FUN_004b0490(param_1);
    }
LAB_004aee54:
    param_1[0x15] = iVar3;
    if (local_5 == '\0') {
      return uVar4 & 0xffffff00;
    }
  }
  bVar2 = true;
  if (((short)param_1[0x17] == 0) && (0 < (int)*(uint *)(param_1[0x14] + 0x48))) {
    local_4 = *(uint *)(param_1[0x14] + 0x48);
    do {
      iVar3 = (**(code **)(*(int *)param_1[0x13] + 8))(param_1,param_1[0x14]);
      if (iVar3 == 0) {
        piVar8 = (int *)FUN_004ac990(1);
        bVar2 = false;
      }
      else {
        if ((uint)*(ushort *)((int)param_1 + 0x5e) < *(ushort *)(param_1 + 0x17) + 1) {
          uVar5 = FUN_004bf5f0(*(ushort *)(param_1 + 0x17) + 1);
          FUN_0048bc30(uVar5);
        }
        piVar8 = (int *)(param_1[0x16] + (uint)*(ushort *)(param_1 + 0x17) * 4);
        if (piVar8 != (int *)0x0) {
          *piVar8 = iVar3;
        }
        *(short *)(param_1 + 0x17) = (short)param_1[0x17] + 1;
      }
      local_4 = local_4 - 1;
    } while (local_4 != 0);
    local_4 = 0;
    if (!bVar2) {
      return (uint)piVar8 & 0xffffff00;
    }
  }
  if (((char)param_1[7] != '\0') && ((char)param_1[0xf] == '\0')) {
    iVar3 = param_1[0x11];
    uVar4 = (uint)*(ushort *)(iVar3 + 8);
    piVar8 = (int *)(iVar3 + 4);
    if ((uint)*(ushort *)(iVar3 + 10) < uVar4 + 1) {
      uVar7 = uVar4;
      if (uVar4 < 2) {
        uVar7 = 1;
      }
      local_4 = uVar4 + uVar7;
      if ((uint)DAT_00631b00 < uVar4 + uVar7) {
        local_4 = (uint)DAT_00631b00;
      }
      iVar6 = FUN_0048be90(&local_4);
      FUN_004796b0(*piVar8,*piVar8 + (uint)*(ushort *)(iVar3 + 8) * 4,iVar6);
      FUN_00479a20(*piVar8,(uint)*(ushort *)(iVar3 + 10) << 2);
      *piVar8 = iVar6;
      *(undefined2 *)(iVar3 + 10) = (undefined2)local_4;
    }
    puVar1 = (undefined4 *)(*piVar8 + (uint)*(ushort *)(iVar3 + 8) * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
    }
    *(short *)(iVar3 + 8) = *(short *)(iVar3 + 8) + 1;
  }
  *(undefined1 *)(param_1 + 0xf) = 1;
  uVar4 = (**(code **)(*param_1 + 4))(param_2);
  return uVar4;
}


