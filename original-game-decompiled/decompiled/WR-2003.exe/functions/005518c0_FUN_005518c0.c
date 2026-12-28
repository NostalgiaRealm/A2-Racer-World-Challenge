
/* ==== FUN_005518c0 @ 005518c0 ==== 
 * signature: undefined FUN_005518c0(void)
 * body: 005518c0-005518f5
 */

void __fastcall FUN_005518c0(int *param_1)

{
  byte *pbVar1;
  ushort *puVar2;
  float fVar3;
  
  if (*param_1 != 0) {
    fVar3 = (float)param_1[1];
    if (fVar3 < 0.0) {
      fVar3 = 0.0;
    }
    *(float *)(*param_1 + 0x18) = fVar3;
    if ((char)param_1[2] != '\0') {
      pbVar1 = (byte *)(*param_1 + 0x14);
      *pbVar1 = *pbVar1 | 2;
      return;
    }
    puVar2 = (ushort *)(*param_1 + 0x14);
    *puVar2 = *puVar2 & 0xfffd;
  }
  return;
}


