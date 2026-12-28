
/* ==== FUN_00496050 @ 00496050 ==== 
 * signature: undefined FUN_00496050(void)
 * body: 00496050-004960cc
 */

void __fastcall FUN_00496050(int param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  float local_4;
  
  uVar3 = (uint)*(ushort *)(param_1 + 0x14);
  fVar2 = 0.0;
  if (uVar3 != 0) {
    piVar6 = *(int **)(param_1 + 0x10);
    do {
      uVar5 = (uint)*(ushort *)(*piVar6 + 0xc);
      local_4 = 1.0;
      if (uVar5 != 0) {
        piVar4 = *(int **)(*piVar6 + 8);
        do {
          if (*(char *)(*(int *)(*piVar4 + 0xc) + 0xc) == '\0') {
            fVar1 = 0.0;
          }
          else {
            fVar1 = *(float *)(*piVar4 + 0x18);
          }
          if (fVar1 < local_4) {
            local_4 = fVar1;
          }
          piVar4 = piVar4 + 1;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      if (fVar2 < local_4) {
        fVar2 = local_4;
      }
      piVar6 = piVar6 + 1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return;
}


