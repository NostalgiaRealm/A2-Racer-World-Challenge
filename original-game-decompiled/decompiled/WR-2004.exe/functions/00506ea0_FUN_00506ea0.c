
/* ==== FUN_00506ea0 @ 00506ea0 ==== 
 * signature: undefined FUN_00506ea0(void)
 * body: 00506ea0-00507003
 */

void __fastcall FUN_00506ea0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  int iVar4;
  uint uVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 *puStack_c;
  int iStack_8;
  int local_4;
  
  local_4 = param_1;
  thunk_FUN_00480530();
  iVar4 = 0;
  if (*(short *)(param_1 + 8) != 0) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + iVar4 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      *(undefined4 *)(*(int *)(param_1 + 4) + iVar4 * 4) = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 8));
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 4),(uint)*(ushort *)(param_1 + 10) << 2);
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  uVar5 = 0;
  iVar4 = FUN_0054ee30();
  if (*(short *)(iVar4 + 4) != 0) {
    do {
      iVar4 = thunk_FUN_00479a60(0x18);
      if (iVar4 == 0) {
        puStack_c = (undefined4 *)0x0;
      }
      else {
        puStack_c = (undefined4 *)FUN_00506a30();
      }
      FUN_0050aa70(&puStack_c);
      uVar5 = uVar5 + 1;
      iVar4 = FUN_0054ee30();
    } while (uVar5 < *(ushort *)(iVar4 + 4));
  }
  uVar5 = 0;
  iVar4 = FUN_0054ee30();
  if (*(short *)(iVar4 + 4) != 0) {
    do {
      FUN_0054f750(&puStack_c,uVar5);
      if (puStack_c != (undefined4 *)0x0) {
        iVar4 = puStack_c[1];
        puStack_c[1] = iVar4 + -1;
        if (iVar4 + -1 == 0) {
          puStack_c[1] = -1;
          (**(code **)*puStack_c)(1);
        }
      }
      uVar2 = FUN_00503500();
      uVar3 = FUN_00507020();
      uVar7 = extraout_ECX;
      FUN_00475e60(uVar3);
      iStack_8 = FUN_00507010(uVar7);
      fVar6 = (float)iStack_8 * 0.01;
      FUN_00507030(uVar2);
      FUN_00506b70(fVar6,uVar7);
      uVar5 = uVar5 + 1;
      iVar4 = FUN_0054ee30();
    } while (uVar5 < *(ushort *)(iVar4 + 4));
  }
  return;
}


