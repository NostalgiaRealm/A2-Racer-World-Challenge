
/* ==== FUN_00495a80 @ 00495a80 ==== 
 * signature: undefined FUN_00495a80(void)
 * body: 00495a80-00495ac9
 */

undefined2 __thiscall FUN_00495a80(int param_1,float param_2)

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
        fVar1 = *(float *)(*piVar2 + 0x18);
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


