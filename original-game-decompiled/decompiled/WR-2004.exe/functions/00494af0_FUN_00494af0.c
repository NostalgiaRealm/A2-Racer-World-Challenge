
/* ==== FUN_00494af0 @ 00494af0 ==== 
 * signature: undefined FUN_00494af0(void)
 * body: 00494af0-00494cb7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00494af0(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined1 local_3c [56];
  
  iVar7 = *(int *)(param_1 + 0x14);
  FUN_00493640();
  FUN_00493640(s__________Physics_WorldManager_Re_00632dc4);
  FUN_00493640();
  FUN_00493640();
  FUN_00493640();
  FUN_00493640();
  FUN_00493640(s____Gravity___f__f__f____00632d48,(double)*(float *)(iVar7 + 0xb4),
               (double)*(float *)(iVar7 + 0xb8),(double)*(float *)(iVar7 + 0xbc));
  FUN_00493640(s__________________________________00632df8);
  uVar8 = (uint)*(ushort *)(param_1 + 0x1c);
  FUN_00493640(s____Object_List_Count____d____00632d28,uVar8);
  iVar7 = 0;
  if (uVar8 != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x18) + iVar7 * 4);
      iVar9 = *(int *)(iVar2 + 0x10);
      uVar3 = *(undefined4 *)(iVar9 + 0x14);
      piVar4 = *(int **)(iVar2 + 0xc);
      iVar9 = iVar9 + 0x84;
      if (piVar4 == (int *)0x0) {
        uVar10 = CONCAT44(2,local_3c);
        uVar5 = FUN_00553c28();
        uVar6 = FUN_005560cf();
        FUN_00493640(s____Object___d_____s_uses_geometr_00632cac,iVar7,uVar3,iVar9,uVar6,uVar5,
                     uVar10);
      }
      else {
        iVar2 = *piVar4;
        uVar10 = CONCAT44(2,local_3c);
        uVar5 = FUN_00553c28();
        uVar6 = FUN_005560cf();
        FUN_00493640(s____Object___d_____s_uses_geometr_00632cec,iVar7,uVar3,iVar2 + 6,iVar9,uVar6,
                     uVar5,uVar10);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)uVar8);
  }
  FUN_00493640();
  uVar1 = *(ushort *)(param_1 + 0x44);
  FUN_00493640();
  iVar7 = 0;
  if (uVar1 != 0) {
    do {
      FUN_00493640();
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)uVar1);
  }
  FUN_00493640();
  uVar1 = *(ushort *)(param_1 + 0x58);
  FUN_00493640();
  iVar7 = 0;
  if (uVar1 != 0) {
    do {
      FUN_00493640();
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)uVar1);
  }
  return;
}


