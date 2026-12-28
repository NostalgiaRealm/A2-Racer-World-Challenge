
/* ==== FUN_004b0040 @ 004b0040 ==== 
 * signature: undefined FUN_004b0040(void)
 * body: 004b0040-004b0252
 */

undefined1 __thiscall FUN_004b0040(int *param_1,int param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint local_28;
  int local_20;
  ushort local_1c;
  ushort local_1a;
  uint local_18;
  int local_14;
  ushort local_10;
  ushort uStack_e;
  undefined4 local_c;
  code *local_8;
  undefined1 local_4;
  
  iVar5 = 0;
  iVar4 = -1;
  local_28 = 0;
  FUN_004bdac0();
  uVar7 = *(uint *)(param_4 + 0x20);
  local_18 = (uint)*(ushort *)(param_1 + 2);
  local_c = 0;
  local_8 = FUN_004affe0;
  local_4 = 0;
  if (local_18 != 0) {
    do {
      param_4 = *(int *)(param_1[1] + iVar5 * 4);
      uVar1 = FUN_004b0560();
      *(undefined1 *)(param_4 + 0x1c) = uVar1;
      if (((*(uint *)(param_4 + 8) == uVar7) && (*(char *)(param_4 + 0x1c) == '\0')) ||
         ((*(uint *)(param_4 + 8) < uVar7 && (*(short *)(param_4 + 4) != 0)))) {
        local_20 = FUN_004b05d0();
        FUN_00495470(&param_4,&local_20);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)local_18);
  }
  local_18 = (uint)local_10;
  param_4 = 0;
  if (local_18 != 0) {
    do {
      iVar5 = param_4;
      if (param_3 <= local_28) goto LAB_004b01e0;
      local_20 = 0;
      local_1c = 0;
      local_1a = 0;
      piVar6 = (int *)(*(int *)(local_14 + param_4 * 4) + 0x14);
      if (piVar6 != &local_20) {
        FUN_004ac990(1);
        FUN_004b3f40(piVar6);
      }
      iVar4 = 0;
      if (local_1c != 0) {
        do {
          (**(code **)(**(int **)(local_20 + iVar4 * 4) + 0x34))();
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)(uint)local_1c);
      }
      param_1[10] = param_1[10] + 1;
      iVar4 = -1;
      uVar7 = 0;
      iVar3 = 0;
      if (*(ushort *)(param_1 + 4) != 0) {
        piVar6 = (int *)param_1[3];
        do {
          if (uVar7 < *(uint *)(*piVar6 + 4)) {
            iVar4 = iVar3;
            uVar7 = *(uint *)(*piVar6 + 4);
          }
          iVar3 = iVar3 + 1;
          piVar6 = piVar6 + 1;
          iVar5 = param_4;
        } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 4));
      }
      local_28 = *(uint *)(*(int *)(param_1[3] + iVar4 * 4) + 4);
      FUN_00479a20(local_20,(uint)local_1a << 2);
      local_1c = 0;
      local_1a = 0;
      local_20 = 0;
      param_4 = iVar5 + 1;
    } while (param_4 < (int)local_18);
  }
  if (local_28 < param_3) {
    param_1[8] = param_1[8] + 1;
  }
  else {
LAB_004b01e0:
    param_1[9] = param_1[9] + 1;
    cVar2 = (**(code **)(*param_1 + 0xc))(*(undefined4 *)(param_1[3] + iVar4 * 4),param_2,param_3);
    if (cVar2 != '\0') {
      *(uint *)(param_2 + 4) = param_3;
      iVar5 = *(int *)(param_1[3] + iVar4 * 4);
      uVar7 = *(uint *)(iVar5 + 4);
      if (param_3 < uVar7) {
        *(uint *)(iVar5 + 4) = uVar7 - param_3;
        uVar1 = 1;
      }
      else {
        FUN_004ddb20(iVar4,1);
        uVar1 = 1;
      }
      goto LAB_004b0231;
    }
  }
  uVar1 = 0;
LAB_004b0231:
  FUN_00479a20(local_14,(uint)uStack_e << 2);
  return uVar1;
}


