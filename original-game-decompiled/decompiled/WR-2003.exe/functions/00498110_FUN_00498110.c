
/* ==== FUN_00498110 @ 00498110 ==== 
 * signature: undefined FUN_00498110(void)
 * body: 00498110-00498188
 */

undefined4 __thiscall FUN_00498110(int param_1,float param_2)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int local_4;
  
  local_4 = 0;
  if (*(ushort *)(param_1 + 0x14) != 0) {
    puVar4 = *(undefined4 **)(param_1 + 0x10);
    do {
      iVar2 = 0;
      if (*(ushort *)(puVar4 + 1) == 0) {
        return 1;
      }
      piVar3 = (int *)*puVar4;
      while( true ) {
        if (*(char *)(*(int *)(*piVar3 + 0xc) + 0xc) == '\0') {
          fVar1 = 0.0;
        }
        else {
          fVar1 = *(float *)(*piVar3 + 0x18);
        }
        if (fVar1 <= param_2) break;
        iVar2 = iVar2 + 1;
        piVar3 = piVar3 + 1;
        if ((int)(uint)*(ushort *)(puVar4 + 1) <= iVar2) {
          return 1;
        }
      }
      local_4 = local_4 + 1;
      puVar4 = puVar4 + 2;
    } while (local_4 < (int)(uint)*(ushort *)(param_1 + 0x14));
  }
  return 0;
}


