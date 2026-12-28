
/* ==== FUN_0057d0a0 @ 0057d0a0 ==== 
 * signature: undefined FUN_0057d0a0(void)
 * body: 0057d0a0-0057d2ff
 */

int __thiscall FUN_0057d0a0(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  byte bVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  float local_c;
  uint uStack_8;
  int local_4;
  
  iVar10 = 0;
  piVar8 = (int *)(param_2 + 8);
  local_c = (float)((*(ushort *)(param_1 + 0x14) & 0x7f8) >> 3) * 0.003921569;
  local_4 = param_1;
  do {
    if ((((iVar10 != 0) && (iVar10 != 3)) && (iVar10 != 8)) &&
       ((iVar10 != 9 && (piVar12 = (int *)*piVar8, piVar12 != (int *)0x0)))) {
      (**(code **)(*piVar12 + 0x2c))(piVar12);
      FUN_004e1fd0(piVar12);
    }
    iVar10 = iVar10 + 1;
    piVar8 = piVar8 + 1;
  } while (iVar10 < 0xd);
  iVar10 = *(int *)(param_2 + 8);
  iVar2 = *(int *)(DAT_00666bd0 + 8);
  if ((((*(byte *)(iVar10 + 0x14) & 1) == 0) || ((*(ushort *)(iVar10 + 0x14) & 0x1e) != 0)) ||
     ((*(ushort *)(iVar10 + 0x14) & 0x1e0) != 0)) {
    uVar11 = 7;
  }
  else {
    uVar11 = 0;
  }
  FUN_00407c30(uVar11,0xf,5);
  FUN_00407c60(*(ushort *)(iVar10 + 0x14) >> 9 & 0xff01,9);
  if ((*(ushort *)(iVar2 + 0x14) & 0x200) != 0) {
    uStack_8 = (uint)*(byte *)(iVar10 + 0x18);
    uVar5 = __ftol();
    *(undefined1 *)(iVar2 + 0x18) = uVar5;
    FUN_00407c30((*(ushort *)(iVar10 + 0x14) & 0x1c00) >> 10,7,10);
  }
  bVar6 = *(byte *)(iVar10 + 0x14) & 1;
  if (((bVar6 == 0) && ((*(ushort *)(iVar10 + 0x14) & 0x200) == 0)) ||
     ((bVar6 != 0 &&
      (((*(ushort *)(iVar10 + 0x14) & 0x1e) == 0 && ((*(ushort *)(iVar10 + 0x14) & 0x1e0) == 0))))))
  {
    uVar11 = 0;
  }
  else {
    uVar11 = 1;
  }
  FUN_00407c60(uVar11,2);
  iVar10 = *(int *)(param_2 + 0x14);
  iVar2 = *(int *)(DAT_00666bd0 + 0x14);
  *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar10 + 0x1c);
  *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar10 + 0x20);
  *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar10 + 0x24);
  iVar3 = *(int *)(iVar2 + 0x54);
  *(int *)(iVar2 + 0x54) = iVar3 + 1;
  *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar10 + 0x28);
  *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(iVar10 + 0x2c);
  *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(iVar10 + 0x30);
  *(int *)(iVar2 + 0x54) = iVar3 + 2;
  *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar10 + 0x34);
  *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(iVar10 + 0x38);
  *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(iVar10 + 0x3c);
  *(int *)(iVar2 + 0x54) = iVar3 + 3;
  *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar10 + 0x40);
  *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(iVar10 + 0x44);
  *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(iVar10 + 0x48);
  *(int *)(iVar2 + 0x54) = iVar3 + 4;
  uVar11 = *(undefined4 *)(iVar10 + 0x4c);
  *(int *)(iVar2 + 0x54) = iVar3 + 5;
  *(undefined4 *)(iVar2 + 0x4c) = uVar11;
  fVar1 = *(float *)(iVar10 + 0x50);
  *(int *)(iVar2 + 0x54) = iVar3 + 6;
  uVar9 = 0;
  *(float *)(iVar2 + 0x50) = fVar1 * local_c;
  iVar10 = *(int *)(param_2 + 0x28);
  uVar4 = *(uint *)(iVar10 + 0x2c);
  iVar2 = *(int *)(DAT_00666bd0 + 0x28);
  if (uVar4 != 0) {
    do {
      local_c = *(float *)(*(int *)(iVar10 + 0x24) + uVar9 * 4);
      FUN_0045ba20(uVar9,&local_c);
      if ((uVar9 != 0) && (*(bool *)(iVar2 + 0x1c) = local_c != 0.0, local_c == 0.0)) {
        uVar7 = 1;
        if (1 < *(uint *)(iVar2 + 0x2c)) {
          piVar8 = *(int **)(iVar2 + 0x24);
          do {
            piVar8 = piVar8 + 1;
            if (*piVar8 != 0) {
              *(undefined1 *)(iVar2 + 0x1c) = 1;
              break;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < *(uint *)(iVar2 + 0x2c));
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar4);
  }
  *(undefined4 *)(iVar2 + 0x18) = 2;
  *(undefined4 *)(*(int *)(DAT_00666bd0 + 0x2c) + 0x18) =
       *(undefined4 *)(*(int *)(param_2 + 0x2c) + 0x18);
  return DAT_00666bd0;
}


