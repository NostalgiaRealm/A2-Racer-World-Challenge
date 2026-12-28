
/* ==== FUN_004983d0 @ 004983d0 ==== 
 * signature: undefined FUN_004983d0(void)
 * body: 004983d0-0049844b
 */

void __fastcall FUN_004983d0(int param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  float local_4;
  
  fVar2 = 0.0;
  uVar6 = (uint)*(ushort *)(param_1 + 0x14);
  if (uVar6 != 0) {
    puVar5 = *(undefined4 **)(param_1 + 0x10);
    do {
      uVar4 = (uint)*(ushort *)(puVar5 + 1);
      local_4 = 1.0;
      if (uVar4 != 0) {
        piVar3 = (int *)*puVar5;
        do {
          if (*(char *)(*(int *)(*piVar3 + 0xc) + 0xc) == '\0') {
            fVar1 = 0.0;
          }
          else {
            fVar1 = *(float *)(*piVar3 + 0x18);
          }
          if (fVar1 < local_4) {
            local_4 = fVar1;
          }
          piVar3 = piVar3 + 1;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
      if (fVar2 < local_4) {
        fVar2 = local_4;
      }
      puVar5 = puVar5 + 2;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  return;
}


