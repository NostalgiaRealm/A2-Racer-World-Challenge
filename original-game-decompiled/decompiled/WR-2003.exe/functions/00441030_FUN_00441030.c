
/* ==== FUN_00441030 @ 00441030 ==== 
 * signature: undefined FUN_00441030(void)
 * body: 00441030-004410e7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall FUN_00441030(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  
  iVar2 = (int)(short)((ushort)*(byte *)(param_1 + 0xe) << 8) >> 8;
  if (iVar2 == *(short *)(param_2 + 0x1a)) {
    switch(iVar2) {
    case 0:
      puVar4 = (uint *)((uint)*(uint **)(param_2 + 0x14) & 0xfffffff0);
      puVar3 = (uint *)((uint)*(uint **)(param_1 + 0x10) & 0xfffffff0);
      if (puVar3 + ((*puVar3 & 0xfff) + 1) * -4 == puVar4 + ((*puVar4 & 0xfff) + 1) * -4) {
        return ((**(uint **)(param_1 + 0x10) ^ **(uint **)(param_2 + 0x14)) & 0xffff) == 0;
      }
      break;
    case 1:
      piVar1 = *(int **)(param_1 + 0x10);
      if (piVar1 == *(int **)(param_2 + 0x14)) {
        return true;
      }
      if (piVar1 + ((*piVar1 << 1) >> 0x11) == *(int **)(param_2 + 0x14)) {
        return true;
      }
      break;
    case 2:
      return ((*(uint *)(param_2 + 0x14) ^ *(uint *)(param_1 + 0x10)) & 0xfffffff0) == 0;
    case 3:
      return true;
    default:
      _DAT_00000000 = 0;
    }
  }
  return false;
}


