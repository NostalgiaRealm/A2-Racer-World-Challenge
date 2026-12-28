
/* ==== FUN_0054c030 @ 0054c030 ==== 
 * signature: undefined FUN_0054c030(void)
 * body: 0054c030-0054c065
 */

void __fastcall FUN_0054c030(int *param_1)

{
  byte *pbVar1;
  float fVar2;
  
  if (*param_1 != 0) {
    fVar2 = (float)param_1[1];
    if (fVar2 < 0.0) {
      fVar2 = 0.0;
    }
    *(float *)(*param_1 + 0x18) = fVar2;
    if ((char)param_1[2] != '\0') {
      pbVar1 = (byte *)(*param_1 + 0x14);
      *pbVar1 = *pbVar1 | 2;
      return;
    }
    pbVar1 = (byte *)(*param_1 + 0x14);
    *pbVar1 = *pbVar1 & 0xfd;
  }
  return;
}


