
/* ==== FUN_0043fad0 @ 0043fad0 ==== 
 * signature: undefined FUN_0043fad0(void)
 * body: 0043fad0-0043fb80
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall FUN_0043fad0(int param_1,int param_2)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  
  if ((int)*(char *)(param_1 + 0xe) == (int)*(short *)(param_2 + 0x1a)) {
    switch((int)*(char *)(param_1 + 0xe)) {
    case 0:
      puVar3 = (uint *)((uint)*(uint **)(param_2 + 0x14) & 0xfffffff0);
      puVar2 = (uint *)((uint)*(uint **)(param_1 + 0x10) & 0xfffffff0);
      if (puVar2 + ((*puVar2 & 0xfff) + 1) * -4 == puVar3 + ((*puVar3 & 0xfff) + 1) * -4) {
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


