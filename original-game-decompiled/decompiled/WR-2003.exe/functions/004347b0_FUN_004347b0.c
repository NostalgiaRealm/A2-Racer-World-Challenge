
/* ==== FUN_004347b0 @ 004347b0 ==== 
 * signature: undefined FUN_004347b0(void)
 * body: 004347b0-004347ed
 */

undefined4 * __thiscall FUN_004347b0(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int local_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [64];
  
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_00615574;
  param_1[0x33] = *param_3;
  piVar6 = param_1 + 5;
  local_54 = 4;
  do {
    param_3 = param_3 + 1;
    piVar1 = (int *)*param_3;
    *piVar6 = *piVar1;
    piVar6[9] = (int)param_1;
    FUN_00401000(auStack_40,0x10,3,FUN_0042d8d0);
    FUN_00433840(auStack_40);
    iVar4 = *piVar1;
    if (*(int *)(iVar4 + 0x40) == 0) {
      uVar3 = FUN_004222a0(iVar4);
      *(undefined4 *)(iVar4 + 0x40) = uVar3;
    }
    if ((*(int *)(iVar4 + 0x78) * 0x1000000 < 0x8000000) &&
       (**(int **)(iVar4 + 0x40) < *(int *)(*(int *)(iVar4 + 0x18) + 0x110))) {
      FUN_004223c0();
    }
    FUN_004225f0(piVar1 + 1,auStack_50);
    FUN_00420280(auStack_50);
    FUN_0041fff0(piVar6 + 1,piVar6 + 5);
    FUN_00433170(piVar6 + -2);
    pbVar2 = *(byte **)(*piVar6 + 0x98);
    if ((*pbVar2 & 0xc) != 0) {
      iVar4 = *(ushort *)((int)param_1 + 6) - 1;
      if (-1 < iVar4) {
        puVar5 = (undefined4 *)(param_1[2] + iVar4 * 4);
        do {
          if ((byte *)*puVar5 == pbVar2) break;
          iVar4 = iVar4 + -1;
          puVar5 = puVar5 + -1;
        } while (-1 < iVar4);
      }
      if (iVar4 == -1) {
        if (*(ushort *)(param_1 + 1) <= *(ushort *)((int)param_1 + 6)) {
          FUN_00429870();
        }
        *(byte **)(param_1[2] + (uint)*(ushort *)((int)param_1 + 6) * 4) = pbVar2;
        *(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) + 1;
      }
    }
    piVar6 = piVar6 + 0xc;
    local_54 = local_54 + -1;
    if (local_54 == 0) {
      return param_1;
    }
  } while( true );
}


