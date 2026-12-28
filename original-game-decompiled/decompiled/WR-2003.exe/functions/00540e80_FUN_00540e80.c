
/* ==== FUN_00540e80 @ 00540e80 ==== 
 * signature: undefined FUN_00540e80(void)
 * body: 00540e80-00540f1b
 */

void __fastcall FUN_00540e80(int *param_1)

{
  float fVar1;
  float fVar2;
  float unaff_ESI;
  
  if ((char)param_1[0x21] != '\0') {
    (**(code **)(*param_1 + 0x10))((float)param_1[4] * (float)param_1[0x22]);
    (**(code **)(*param_1 + 0x20))(param_1[0x23]);
    fVar1 = (float)param_1[0x22];
    param_1[0x22] = (int)(unaff_ESI + fVar1);
    fVar2 = (float)param_1[0x23];
    param_1[0x23] = (int)(unaff_ESI + fVar2);
    if ((1.0 < unaff_ESI + fVar1) || (1.0 < unaff_ESI + fVar2)) {
      *(undefined1 *)(param_1 + 0x21) = 0;
      param_1[0x22] = 0x3f800000;
      param_1[0x23] = 0x3f800000;
    }
  }
  return;
}


