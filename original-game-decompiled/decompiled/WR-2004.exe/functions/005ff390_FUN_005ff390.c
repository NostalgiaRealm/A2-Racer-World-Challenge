
/* ==== FUN_005ff390 @ 005ff390 ==== 
 * signature: undefined FUN_005ff390(void)
 * body: 005ff390-005ff5ab
 */

int * __fastcall FUN_005ff390(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  ushort uVar7;
  ushort uVar8;
  uint uVar9;
  int iVar10;
  int local_1c;
  
  iVar2 = thunk_FUN_00479a60((uint)*(ushort *)(param_1 + 0xc) * 0xc);
  iVar3 = thunk_FUN_00479a60((uint)*(ushort *)(param_1 + 0xc) * 0xc);
  uVar9 = (uint)*(ushort *)(param_1 + 0xc);
  local_1c = thunk_FUN_00479a60(uVar9 << 4);
  if (local_1c == 0) {
    local_1c = 0;
  }
  else if (-1 < (int)(uVar9 - 1)) {
    puVar6 = (undefined4 *)(local_1c + 8);
    do {
      puVar6[-2] = 0;
      puVar6[-1] = 0;
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6 = puVar6 + 4;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  uVar7 = *(ushort *)(param_1 + 0xc);
  uVar8 = 0;
  if (uVar7 != 0) {
    do {
      uVar9 = (uint)uVar8;
      cVar1 = FUN_005ff650((uVar9 + 1) % (uint)uVar7);
      if (cVar1 == '\0') {
        if (uVar8 == 0) {
          uVar9 = (uint)*(ushort *)(param_1 + 0xc);
        }
        cVar1 = FUN_005ff650(uVar9 - 1);
        if (cVar1 == '\0') break;
      }
      uVar7 = *(ushort *)(param_1 + 0xc);
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar7);
  }
  uVar8 = 0;
  uVar7 = *(ushort *)(param_1 + 0xc);
  if (uVar7 != 0) {
    do {
      uVar9 = (uint)uVar8;
      iVar10 = uVar9 * 0xc;
      if ((uVar8 & 1) == 0) {
        puVar6 = (undefined4 *)(*(int *)(param_1 + 8) + ((uint)uVar7 - (uVar9 + 2) / 2) * 0xc);
        puVar4 = (undefined4 *)(iVar2 + iVar10);
        *puVar4 = *puVar6;
        puVar4[1] = puVar6[1];
        puVar4[2] = puVar6[2];
      }
      else {
        puVar6 = (undefined4 *)(*(int *)(param_1 + 8) + (uint)(uVar8 >> 1) * 0xc);
        puVar4 = (undefined4 *)(iVar2 + iVar10);
        *puVar4 = *puVar6;
        puVar4[1] = puVar6[1];
        puVar4[2] = puVar6[2];
      }
      puVar6 = (undefined4 *)(uVar9 * 0x10 + local_1c);
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0x3f800000;
      puVar6[3] = 0x3f800000;
      puVar6 = (undefined4 *)(iVar10 + iVar3);
      *puVar6 = *(undefined4 *)(param_1 + 0x10);
      puVar6[1] = *(undefined4 *)(param_1 + 0x14);
      puVar6[2] = *(undefined4 *)(param_1 + 0x18);
      uVar7 = *(ushort *)(param_1 + 0xc);
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar7);
  }
  iVar10 = thunk_FUN_00479a60(0x104);
  if ((iVar10 != 0) &&
     (piVar5 = (int *)FUN_005a9250(iVar2,iVar3,local_1c,0,*(short *)(param_1 + 0xc) + -2),
     piVar5 != (int *)0x0)) {
    puVar6 = (undefined4 *)(**(code **)(*piVar5 + 4))();
    while( true ) {
      if (puVar6 == (undefined4 *)0x0) {
        return (int *)0x0;
      }
      if (puVar6 == &DAT_006585a0) break;
      puVar6 = (undefined4 *)puVar6[1];
    }
    return piVar5;
  }
  return (int *)0x0;
}


