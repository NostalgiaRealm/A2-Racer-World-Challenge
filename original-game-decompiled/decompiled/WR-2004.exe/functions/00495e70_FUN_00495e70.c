
/* ==== FUN_00495e70 @ 00495e70 ==== 
 * signature: undefined FUN_00495e70(void)
 * body: 00495e70-00495f50
 */

undefined4 __thiscall FUN_00495e70(int param_1,float param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int local_c;
  
  uVar6 = (uint)*(ushort *)(param_1 + 0x14);
  local_c = 0;
  if (uVar6 != 0) {
    piVar8 = *(int **)(param_1 + 0x10);
    piVar5 = piVar8;
    do {
      uVar7 = (uint)*(ushort *)(*piVar5 + 0xc);
      iVar2 = 0;
      if (uVar7 == 0) {
LAB_00495ecc:
        iVar2 = 0;
        if (uVar6 == 0) {
          return 1;
        }
        do {
          uVar7 = (uint)*(ushort *)(*piVar8 + 0xc);
          iVar3 = 0;
          if (uVar7 == 0) {
            return 0;
          }
          piVar5 = *(int **)(*piVar8 + 8);
          while( true ) {
            if (*(char *)(*(int *)(*piVar5 + 0xc) + 0xc) == '\0') {
              fVar1 = 0.0;
            }
            else {
              fVar1 = *(float *)(*piVar5 + 0x14);
            }
            if (fVar1 <= param_2) break;
            iVar3 = iVar3 + 1;
            piVar5 = piVar5 + 1;
            if ((int)uVar7 <= iVar3) {
              return 0;
            }
          }
          iVar2 = iVar2 + 1;
          piVar8 = piVar8 + 1;
          if ((int)uVar6 <= iVar2) {
            return 1;
          }
        } while( true );
      }
      piVar4 = *(int **)(*piVar5 + 8);
      while( true ) {
        if (*(char *)(*(int *)(*piVar4 + 0xc) + 0xc) == '\0') {
          fVar1 = 0.0;
        }
        else {
          fVar1 = *(float *)(*piVar4 + 0x18);
        }
        if (fVar1 <= param_2) break;
        iVar2 = iVar2 + 1;
        piVar4 = piVar4 + 1;
        if ((int)uVar7 <= iVar2) goto LAB_00495ecc;
      }
      local_c = local_c + 1;
      piVar5 = piVar5 + 1;
    } while (local_c < (int)uVar6);
  }
  return 0;
}


