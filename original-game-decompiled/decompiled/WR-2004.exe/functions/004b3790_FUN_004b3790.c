
/* ==== FUN_004b3790 @ 004b3790 ==== 
 * signature: undefined FUN_004b3790(void)
 * body: 004b3790-004b38ee
 */

undefined4 * __thiscall FUN_004b3790(int param_1,uint param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *unaff_retaddr;
  
  iVar3 = param_2;
  iVar2 = *(int *)(param_2 + 0x24);
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      puVar4 = (undefined4 *)thunk_FUN_00479a60(0x20);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        uVar5 = *(undefined4 *)(iVar3 + 0x20);
        *puVar4 = 0;
        *(undefined2 *)(puVar4 + 1) = 0;
        *(undefined2 *)((int)puVar4 + 6) = 0;
        puVar4[2] = uVar5;
        FUN_00475cf0();
        puVar4[5] = 0;
        *(undefined2 *)(puVar4 + 6) = 0;
        *(undefined2 *)((int)puVar4 + 0x1a) = 0;
        FUN_00475eb0((int *)(iVar3 + 0x18));
        uVar5 = FUN_0047b250(*(int *)(iVar3 + 0x18) + 6);
        puVar4[4] = uVar5;
      }
      uVar6 = (uint)*(ushort *)(param_1 + 8);
      if ((uint)*(ushort *)(param_1 + 10) < uVar6 + 1) {
        uVar7 = uVar6;
        if (uVar6 < 2) {
          uVar7 = 1;
        }
        param_2 = uVar6 + uVar7;
        if ((uint)DAT_00631b00 < uVar6 + uVar7) {
          param_2 = (uint)DAT_00631b00;
        }
        uVar5 = FUN_0048be90(&param_2);
        FUN_004796b0(*(int *)(param_1 + 4),
                     *(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 4,uVar5);
        FUN_00479a20(*(undefined4 *)(param_1 + 4),(uint)*(ushort *)(param_1 + 10) << 2);
        *(undefined4 *)(param_1 + 4) = uVar5;
        *(undefined2 *)(param_1 + 10) = (undefined2)param_2;
      }
      puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = puVar4;
      }
      *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
      *param_3 = 1;
      return puVar4;
    }
    if (iVar2 != 2) {
      return (undefined4 *)0x0;
    }
  }
  uVar5 = *(undefined4 *)(param_2 + 0x50);
  puVar4 = (undefined4 *)FUN_004b0260(uVar5,1,param_2);
  if (puVar4 == (undefined4 *)0x0) {
    *param_3 = 0;
    return (undefined4 *)0x0;
  }
  uVar5 = thunk_FUN_00479a60(uVar5);
  _AIL_file_read_8(*(int *)(iVar3 + 0x18) + 6,uVar5);
  *(undefined4 *)(*(int *)*puVar4 + 8) = uVar5;
  *unaff_retaddr = 1;
  return puVar4;
}


