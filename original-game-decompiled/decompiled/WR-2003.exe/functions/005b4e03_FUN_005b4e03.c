
/* ==== FUN_005b4e03 @ 005b4e03 ==== 
 * signature: undefined FUN_005b4e03(void)
 * body: 005b4e03-005b4e0f
 */

undefined4 __thiscall FUN_005b4e03(int param_1,undefined4 param_2,float *param_3)

{
  char cVar1;
  undefined4 in_EAX;
  char in_CF;
  float10 fVar3;
  float10 in_ST0;
  float *unaff_retaddr;
  undefined4 uVar2;
  
  cVar1 = (char)in_EAX + -0x27 + in_CF;
  uVar2 = CONCAT31((int3)((uint)in_EAX >> 8),cVar1);
  if ((float *)(param_1 + -1) != (float *)0x0 && cVar1 != '\0') {
    *(undefined4 *)(param_1 + 0x1b) = uVar2;
    *(undefined4 *)(param_1 + 0x1f) = 0x3f800000;
    fVar3 = (float10)fsin((float10)(float)unaff_retaddr);
    *(float *)(param_1 + -1) = (float)in_ST0;
    *(float *)(param_1 + 3) = (float)fVar3;
    *(float *)(param_1 + 0xb) = (float)-fVar3;
    *(float *)(param_1 + 0xf) = (float)in_ST0;
    return uVar2;
  }
  if ((((((*unaff_retaddr == *param_3) && (unaff_retaddr[1] == param_3[1])) &&
        (unaff_retaddr[2] == param_3[2])) &&
       ((unaff_retaddr[3] == param_3[3] && (unaff_retaddr[4] == param_3[4])))) &&
      ((unaff_retaddr[5] == param_3[5] &&
       ((unaff_retaddr[6] == param_3[6] && (unaff_retaddr[7] == param_3[7])))))) &&
     (unaff_retaddr[8] == param_3[8])) {
    return 1;
  }
  return 0;
}


