
/* ==== FUN_004b1940 @ 004b1940 ==== 
 * signature: undefined FUN_004b1940(void)
 * body: 004b1940-004b19c4;004b19c6-004b1a88;004b1a8a-004b1b61
 */

uint __thiscall FUN_004b1940(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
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
    iVar3 = FUN_0047d1f0(*(int *)(local_4 + 0x18) + 6);
    iVar7 = 0;
    if (*(ushort *)(puVar1 + 2) != 0) {
      piVar8 = (int *)puVar1[1];
      do {
        if (iVar3 == *(int *)(*piVar8 + 0x10)) {
          uVar4 = puVar1[1];
          iVar3 = *(int *)(uVar4 + iVar7 * 4);
          if (iVar3 != 0) {
            if (param_1 != (int *)0x0) {
              uVar4 = FUN_004b3260(param_1);
            }
            local_5 = '\x01';
            goto LAB_004b19ea;
          }
          break;
        }
        iVar7 = iVar7 + 1;
        piVar8 = piVar8 + 1;
      } while (iVar7 < (int)(uint)*(ushort *)(puVar1 + 2));
    }
    puVar1[5] = puVar1[5] + 1;
    iVar3 = (**(code **)*puVar1)(local_4,&local_5);
    uVar4 = 0;
    if (((iVar3 != 0) && (uVar4 = CONCAT31((int3)((uint)iVar3 >> 8),local_5), local_5 != '\0')) &&
       (param_1 != (int *)0x0)) {
      uVar4 = FUN_004b3260(param_1);
    }
LAB_004b19ea:
    param_1[0x15] = iVar3;
    if (local_5 == '\0') {
      return uVar4 & 0xffffff00;
    }
  }
  bVar2 = true;
  if (((short)param_1[0x17] == 0) &&
     (uVar4 = *(uint *)(param_1[0x14] + 0x48), 0 < (int)*(uint *)(param_1[0x14] + 0x48))) {
    do {
      local_4 = uVar4;
      iVar3 = (**(code **)(*(int *)param_1[0x13] + 8))(param_1,param_1[0x14]);
      if (iVar3 == 0) {
        piVar8 = (int *)FUN_004fbdc0(1);
        bVar2 = false;
      }
      else {
        if ((uint)*(ushort *)((int)param_1 + 0x5e) < *(ushort *)(param_1 + 0x17) + 1) {
          uVar5 = FUN_00558420(*(ushort *)(param_1 + 0x17) + 1);
          FUN_0048de20(uVar5);
        }
        piVar8 = (int *)(param_1[0x16] + (uint)*(ushort *)(param_1 + 0x17) * 4);
        if (piVar8 != (int *)0x0) {
          *piVar8 = iVar3;
        }
        *(short *)(param_1 + 0x17) = (short)param_1[0x17] + 1;
      }
      uVar4 = local_4 - 1;
    } while (local_4 - 1 != 0);
    local_4 = 0;
    if (!bVar2) {
      return (uint)piVar8 & 0xffffff00;
    }
  }
  if (((char)param_1[7] != '\0') && ((char)param_1[0xf] == '\0')) {
    iVar3 = param_1[0x11];
    piVar8 = (int *)(iVar3 + 4);
    uVar4 = (uint)*(ushort *)(iVar3 + 8);
    if ((uint)*(ushort *)(iVar3 + 10) < uVar4 + 1) {
      uVar6 = uVar4;
      if (*(ushort *)(iVar3 + 8) < 2) {
        uVar6 = 1;
      }
      local_4 = uVar6 + uVar4;
      if ((uint)DAT_0063fdc4 < uVar6 + uVar4) {
        local_4 = (uint)DAT_0063fdc4;
      }
      iVar7 = FUN_004e3200(&local_4);
      FUN_0054f320(*piVar8,*piVar8 + (uint)*(ushort *)(iVar3 + 8) * 4,iVar7);
      FUN_0047bb80(*piVar8,(uint)*(ushort *)(iVar3 + 10) << 2);
      *piVar8 = iVar7;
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


