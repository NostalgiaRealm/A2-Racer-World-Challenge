
/* ==== FUN_0060b7a0 @ 0060b7a0 ==== 
 * signature: undefined FUN_0060b7a0(void)
 * body: 0060b7a0-0060b9f1
 */

int * __fastcall FUN_0060b7a0(int param_1)

{
  char cVar1;
  int *piVar2;
  ushort uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  ushort uVar7;
  int iVar8;
  ushort uVar9;
  int local_1c;
  int local_18;
  int local_14;
  
  local_1c = FUN_00423d90((uint)*(ushort *)(param_1 + 0xc) * 0xc);
  uVar7 = 0;
  if (local_1c == 0) {
    local_1c = 0;
  }
  local_14 = FUN_00423d90((uint)*(ushort *)(param_1 + 0xc) * 0xc);
  if (local_14 == 0) {
    local_14 = 0;
  }
  uVar5 = (uint)*(ushort *)(param_1 + 0xc);
  local_18 = FUN_00423d90(uVar5 << 4);
  if (local_18 == 0) {
    local_18 = 0;
  }
  else if (-1 < (int)(uVar5 - 1)) {
    puVar4 = (undefined4 *)(local_18 + 8);
    do {
      puVar4[-2] = 0;
      puVar4[-1] = 0;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4 = puVar4 + 4;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  uVar3 = *(ushort *)(param_1 + 0xc);
  uVar9 = 0;
  if (uVar3 != 0) {
    do {
      uVar5 = (uint)uVar9;
      cVar1 = FUN_0060bab0((int)((ulonglong)(uVar5 + 1) % (ulonglong)(longlong)(int)(uint)uVar3));
      if (cVar1 == '\0') {
        if (uVar9 == 0) {
          uVar5 = (uint)*(ushort *)(param_1 + 0xc);
        }
        cVar1 = FUN_0060bab0(uVar5 - 1);
        if (cVar1 == '\0') break;
      }
      uVar3 = *(ushort *)(param_1 + 0xc);
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar3);
  }
  uVar3 = *(ushort *)(param_1 + 0xc);
  if (uVar3 != 0) {
    do {
      if ((uVar7 & 1) == 0) {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 8) + ((uint)uVar3 - (uVar7 + 2) / 2) * 0xc);
        iVar8 = (uint)uVar7 * 0xc;
        puVar6 = (undefined4 *)(local_1c + iVar8);
        *puVar6 = *puVar4;
        puVar6[1] = puVar4[1];
        puVar6[2] = puVar4[2];
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 8) + (uint)(uVar7 >> 1) * 0xc);
        iVar8 = (uint)uVar7 * 0xc;
        puVar6 = (undefined4 *)(local_1c + iVar8);
        *puVar6 = *puVar4;
        puVar6[1] = puVar4[1];
        puVar6[2] = puVar4[2];
      }
      puVar4 = (undefined4 *)((uint)uVar7 * 0x10 + local_18);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0x3f800000;
      puVar6 = (undefined4 *)(iVar8 + local_14);
      puVar4[3] = 0x3f800000;
      *puVar6 = *(undefined4 *)(param_1 + 0x10);
      puVar6[1] = *(undefined4 *)(param_1 + 0x14);
      puVar6[2] = *(undefined4 *)(param_1 + 0x18);
      uVar3 = *(ushort *)(param_1 + 0xc);
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar3);
  }
  iVar8 = FUN_00423d90(0x104);
  if ((iVar8 != 0) &&
     (piVar2 = (int *)FUN_005b0ab0(local_1c,local_14,local_18,0,*(short *)(param_1 + 0xc) + -2),
     piVar2 != (int *)0x0)) {
    puVar4 = (undefined4 *)(**(code **)(*piVar2 + 4))();
    while( true ) {
      if (puVar4 == (undefined4 *)0x0) {
        return (int *)0x0;
      }
      if (puVar4 == &DAT_00666bf0) break;
      puVar4 = (undefined4 *)puVar4[1];
    }
    return piVar2;
  }
  return (int *)0x0;
}


