
/* ==== FUN_00497da0 @ 00497da0 ==== 
 * signature: undefined FUN_00497da0(void)
 * body: 00497da0-00497dec
 */

undefined2 __thiscall FUN_00497da0(undefined4 *param_1,float param_2)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*(ushort *)(param_1 + 1) != 0) {
    piVar2 = (int *)*param_1;
    do {
      if (*(char *)(*(int *)(*piVar2 + 0xc) + 0xc) == '\0') {
        fVar1 = 0.0;
      }
      else {
        fVar1 = *(float *)(*piVar2 + 0x18);
      }
      if (fVar1 <= param_2) {
        return 0;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 1));
  }
  return 1;
}


