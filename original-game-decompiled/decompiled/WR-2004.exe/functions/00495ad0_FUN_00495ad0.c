
/* ==== FUN_00495ad0 @ 00495ad0 ==== 
 * signature: undefined FUN_00495ad0(void)
 * body: 00495ad0-00495b19
 */

undefined2 __thiscall FUN_00495ad0(int param_1,float param_2)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*(ushort *)(param_1 + 0xc) != 0) {
    piVar2 = *(int **)(param_1 + 8);
    do {
      if (*(char *)(*(int *)(*piVar2 + 0xc) + 0xc) == '\0') {
        fVar1 = 0.0;
      }
      else {
        fVar1 = *(float *)(*piVar2 + 0x14);
      }
      if (fVar1 <= param_2) {
        return 0;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  return 1;
}


