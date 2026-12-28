
/* ==== FUN_004bb040 @ 004bb040 ==== 
 * signature: undefined FUN_004bb040(void)
 * body: 004bb040-004bb163
 */

void __fastcall FUN_004bb040(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int local_14;
  int local_10;
  uint local_c;
  int *local_8;
  undefined4 *local_4;
  
  iVar2 = *param_1;
  local_10 = 0;
  if (*(short *)(iVar2 + 0xc) != 0) {
    local_14 = 0;
    local_8 = param_1;
    do {
      local_4 = (undefined4 *)(*(int *)(iVar2 + 8) + local_14);
      iVar2 = param_1[1];
      piVar7 = (int *)(iVar2 + 8);
      uVar3 = (uint)*(ushort *)(iVar2 + 0xc);
      if ((uint)*(ushort *)(iVar2 + 0xe) < uVar3 + 1) {
        uVar5 = uVar3;
        if (*(ushort *)(iVar2 + 0xc) < 2) {
          uVar5 = 1;
        }
        uVar6 = uVar3 + uVar5;
        if ((uint)DAT_0063fdc4 < uVar3 + uVar5) {
          uVar6 = (uint)DAT_0063fdc4;
        }
        iVar4 = FUN_0047baf0(uVar6 * 10,&local_c);
        if ((iVar4 != 0) && (local_c != uVar6 * 10)) {
          uVar6 = local_c / 10;
        }
        FUN_0041c560(*piVar7,*piVar7 + (uint)*(ushort *)(iVar2 + 0xc) * 10,iVar4);
        FUN_0047bb80(*piVar7,(uint)*(ushort *)(iVar2 + 0xe) * 10);
        *piVar7 = iVar4;
        *(short *)(iVar2 + 0xe) = (short)uVar6;
        param_1 = local_8;
      }
      puVar1 = (undefined4 *)(*piVar7 + (uint)*(ushort *)(iVar2 + 0xc) * 10);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *local_4;
        puVar1[1] = local_4[1];
        *(undefined2 *)(puVar1 + 2) = *(undefined2 *)(local_4 + 2);
      }
      *(short *)(iVar2 + 0xc) = *(short *)(iVar2 + 0xc) + 1;
      iVar2 = *param_1;
      local_10 = local_10 + 1;
      local_14 = local_14 + 10;
    } while (local_10 < (int)(uint)*(ushort *)(iVar2 + 0xc));
  }
  return;
}


