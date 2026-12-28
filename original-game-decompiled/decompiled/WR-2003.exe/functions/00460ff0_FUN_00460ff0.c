
/* ==== FUN_00460ff0 @ 00460ff0 ==== 
 * signature: undefined FUN_00460ff0(void)
 * body: 00460ff0-00461120
 */

undefined4 * __thiscall FUN_00460ff0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
  FUN_00468990(param_2,param_3);
  FUN_00477f50(s_Pressed_0063e1f0);
  puVar1 = param_1 + 0xc0;
  FUN_00474cc0(&param_3,0,1);
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  *puVar1 = &PTR_FUN_006162d0;
  FUN_004780a0();
  *(undefined1 *)(param_1 + 0xd2) = 0;
  *(undefined1 *)((int)param_1 + 0x349) = 0;
  *(undefined4 *)((int)param_1 + 0x34a) = 0;
  *(undefined2 *)((int)param_1 + 0x34e) = 0;
  *(undefined2 *)(param_1 + 0xd4) = 0;
  *param_1 = &PTR_FUN_00616228;
  puVar2 = (undefined4 *)param_1[0xc2];
  if (param_1 != puVar2) {
    if (puVar2 != (undefined4 *)0x0) {
      iVar6 = 0;
      if (*(ushort *)(puVar2 + 0x28) != 0) {
        piVar7 = (int *)puVar2[0x27];
        do {
          if ((undefined4 *)*piVar7 == puVar1) {
            FUN_0047b740(iVar6,1);
            break;
          }
          iVar6 = iVar6 + 1;
          piVar7 = piVar7 + 1;
        } while (iVar6 < (int)(uint)*(ushort *)(puVar2 + 0x28));
      }
    }
    param_1[0xc2] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      uVar3 = (uint)*(ushort *)(param_1 + 0x28);
      if ((uint)*(ushort *)((int)param_1 + 0xa2) < uVar3 + 1) {
        uVar4 = uVar3;
        if (*(ushort *)(param_1 + 0x28) < 2) {
          uVar4 = 1;
        }
        uVar5 = uVar4 + uVar3;
        if ((uint)DAT_0063fdc4 < uVar4 + uVar3) {
          uVar5 = (uint)DAT_0063fdc4;
        }
        FUN_0048de20(uVar5);
      }
      piVar7 = (int *)(param_1[0x27] + (uint)*(ushort *)(param_1 + 0x28) * 4);
      if (piVar7 != (int *)0x0) {
        *piVar7 = (int)puVar1;
      }
      *(short *)(param_1 + 0x28) = *(short *)(param_1 + 0x28) + 1;
    }
  }
  return param_1;
}


