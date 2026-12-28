
/* ==== FUN_00589ca4 @ 00589ca4 ==== 
 * signature: undefined FUN_00589ca4(void)
 * body: 00589ca4-00589caf
 */

void __fastcall FUN_00589ca4(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_EBX;
  int iVar5;
  float *unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  int iStack00000030;
  int *piStack00000034;
  
  iVar5 = unaff_EBX + 1;
  if (unaff_EBX < -1) {
    do {
      *unaff_ESI = param_2 + -1;
      *unaff_EDI = param_1 + 1;
      if (param_2 <= param_1) {
        piStack00000034 = (int *)(in_stack_0000002c + param_2 * 4);
        iStack00000030 = param_2;
        do {
          iVar1 = *piStack00000034;
          iVar3 = in_stack_00000020 + iVar1 * 0xc;
          fVar2 = (*(float *)(iVar3 + 4) - *(float *)(in_stack_00000018 + 8)) * *unaff_EBP +
                  (*(float *)(iVar3 + 8) - *(float *)(in_stack_00000018 + 0xc)) * unaff_EBP[1] +
                  (*(float *)(in_stack_00000020 + iVar1 * 0xc) - *(float *)(in_stack_00000018 + 4))
                  * unaff_EBP[-1];
          if (fVar2 <= 0.0) {
            if ((fVar2 < 0.0) || (in_stack_00000010 < iStack00000030)) {
              iVar3 = *unaff_EDI + -1;
              *unaff_EDI = iVar3;
            }
            else {
              iVar3 = *unaff_ESI + 1;
              *unaff_ESI = iVar3;
            }
          }
          else {
            iVar3 = *unaff_ESI + 1;
            *unaff_ESI = iVar3;
          }
          *(int *)(iVar5 + iVar3 * 4) = iVar1;
          piStack00000034 = piStack00000034 + 1;
          iStack00000030 = iStack00000030 + 1;
          param_1 = in_stack_00000028;
          param_2 = in_stack_00000024;
        } while (iStack00000030 <= in_stack_00000028);
      }
      in_stack_00000014 = in_stack_00000014 + 1;
      unaff_EBP = unaff_EBP + 3;
    } while ((in_stack_00000014 < 3) &&
            ((param_2 = in_stack_00000024, *unaff_ESI < in_stack_00000024 || (param_1 < *unaff_EDI))
            ));
    if ((in_stack_00000014 == 3) && ((*unaff_ESI < param_2 || (param_1 < *unaff_EDI)))) {
      *unaff_ESI = in_stack_00000010;
      *unaff_EDI = in_stack_00000010 + 1;
      if (param_2 <= param_1) {
        puVar4 = (undefined4 *)(iVar5 + param_2 * 4);
        iVar3 = (param_1 - param_2) + 1;
        do {
          *puVar4 = *(undefined4 *)((in_stack_0000002c - iVar5) + (int)puVar4);
          puVar4 = puVar4 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    return;
  }
  return;
}


