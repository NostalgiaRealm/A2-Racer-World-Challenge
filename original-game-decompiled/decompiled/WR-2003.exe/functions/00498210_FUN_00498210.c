
/* ==== FUN_00498210 @ 00498210 ==== 
 * signature: undefined FUN_00498210(void)
 * body: 00498210-004982ee
 */

undefined4 __thiscall FUN_00498210(int param_1,float param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int local_c;
  
  uVar5 = (uint)*(ushort *)(param_1 + 0x14);
  local_c = 0;
  if (uVar5 != 0) {
    puVar7 = *(undefined4 **)(param_1 + 0x10);
    puVar4 = puVar7;
    while( true ) {
      iVar2 = 0;
      if (*(ushort *)(puVar4 + 1) == 0) break;
      piVar6 = (int *)*puVar4;
      while( true ) {
        if (*(char *)(*(int *)(*piVar6 + 0xc) + 0xc) == '\0') {
          fVar1 = 0.0;
        }
        else {
          fVar1 = *(float *)(*piVar6 + 0x18);
        }
        if (fVar1 <= param_2) break;
        iVar2 = iVar2 + 1;
        piVar6 = piVar6 + 1;
        if ((int)(uint)*(ushort *)(puVar4 + 1) <= iVar2) goto LAB_00498285;
      }
      local_c = local_c + 1;
      puVar4 = puVar4 + 2;
      if ((int)uVar5 <= local_c) {
        return 0;
      }
    }
LAB_00498285:
    iVar2 = 0;
    if (uVar5 == 0) {
      return 1;
    }
    while( true ) {
      iVar3 = 0;
      if (*(ushort *)(puVar7 + 1) == 0) break;
      piVar6 = (int *)*puVar7;
      while( true ) {
        if (*(char *)(*(int *)(*piVar6 + 0xc) + 0xc) == '\0') {
          fVar1 = 0.0;
        }
        else {
          fVar1 = *(float *)(*piVar6 + 0x14);
        }
        if (fVar1 <= param_2) break;
        iVar3 = iVar3 + 1;
        piVar6 = piVar6 + 1;
        if ((int)(uint)*(ushort *)(puVar7 + 1) <= iVar3) {
          return 0;
        }
      }
      iVar2 = iVar2 + 1;
      puVar7 = puVar7 + 2;
      if ((int)uVar5 <= iVar2) {
        return 1;
      }
    }
  }
  return 0;
}


