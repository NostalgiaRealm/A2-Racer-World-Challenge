
/* ==== FUN_004b2df0 @ 004b2df0 ==== 
 * signature: undefined FUN_004b2df0(void)
 * body: 004b2df0-004b300c
 */

undefined1 __thiscall FUN_004b2df0(int *param_1,int param_2,uint param_3,int param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint local_2c;
  uint local_24;
  int local_20;
  ushort local_1c;
  ushort local_1a;
  int local_14;
  ushort local_10;
  ushort uStack_e;
  undefined2 local_c;
  undefined2 uStack_a;
  code *local_8;
  undefined1 local_4;
  
  iVar5 = 0;
  iVar6 = -1;
  local_2c = 0;
  FUN_004dcef0();
  uVar7 = *(uint *)(param_4 + 0x20);
  uVar1 = *(ushort *)(param_1 + 2);
  local_c = 0;
  uStack_a = 0;
  local_8 = FUN_004b2d80;
  local_4 = 0;
  if (uVar1 != 0) {
    do {
      param_4 = *(int *)(param_1[1] + iVar5 * 4);
      uVar2 = FUN_004b3340();
      *(undefined1 *)(param_4 + 0x1c) = uVar2;
      if (((*(uint *)(param_4 + 8) == uVar7) && (*(char *)(param_4 + 0x1c) == '\0')) ||
         ((*(uint *)(param_4 + 8) < uVar7 && (*(short *)(param_4 + 4) != 0)))) {
        local_24 = FUN_004b33a0();
        FUN_00497a70(&param_4,&local_24);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)uVar1);
  }
  local_24 = (uint)local_10;
  param_4 = 0;
  if (local_10 != 0) {
    do {
      iVar5 = param_4;
      if (param_3 <= local_2c) goto LAB_004b2f96;
      local_20 = 0;
      local_1c = 0;
      local_1a = 0;
      piVar8 = (int *)(*(int *)(local_14 + param_4 * 4) + 0x14);
      if (piVar8 != &local_20) {
        FUN_004fbdc0(1);
        FUN_004b70e0(piVar8);
      }
      iVar6 = 0;
      if (local_1c != 0) {
        do {
          (**(code **)(**(int **)(local_20 + iVar6 * 4) + 0x34))();
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)(uint)local_1c);
      }
      param_1[10] = param_1[10] + 1;
      iVar6 = -1;
      uVar7 = 0;
      iVar4 = 0;
      if (*(ushort *)(param_1 + 4) != 0) {
        piVar8 = (int *)param_1[3];
        do {
          if (uVar7 < *(uint *)(*piVar8 + 4)) {
            iVar6 = iVar4;
            uVar7 = *(uint *)(*piVar8 + 4);
          }
          iVar4 = iVar4 + 1;
          piVar8 = piVar8 + 1;
          iVar5 = param_4;
        } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 4));
      }
      local_2c = *(uint *)(*(int *)(param_1[3] + iVar6 * 4) + 4);
      FUN_0047bb80(local_20,(uint)local_1a << 2);
      param_4 = iVar5 + 1;
      local_1c = 0;
      local_1a = 0;
      local_20 = 0;
    } while (param_4 < (int)local_24);
  }
  if (local_2c < param_3) {
    param_1[8] = param_1[8] + 1;
  }
  else {
LAB_004b2f96:
    param_1[9] = param_1[9] + 1;
    cVar3 = (**(code **)(*param_1 + 0xc))(*(undefined4 *)(param_1[3] + iVar6 * 4),param_2,param_3);
    if (cVar3 != '\0') {
      *(uint *)(param_2 + 4) = param_3;
      iVar5 = *(int *)(param_1[3] + iVar6 * 4);
      uVar7 = *(uint *)(iVar5 + 4);
      if (param_3 < uVar7) {
        *(uint *)(iVar5 + 4) = uVar7 - param_3;
        uVar2 = 1;
      }
      else {
        FUN_0047b740(iVar6,1);
        uVar2 = 1;
      }
      goto LAB_004b2fe7;
    }
  }
  uVar2 = 0;
LAB_004b2fe7:
  FUN_0047bb80(local_14,(uint)uStack_e << 2);
  return uVar2;
}


