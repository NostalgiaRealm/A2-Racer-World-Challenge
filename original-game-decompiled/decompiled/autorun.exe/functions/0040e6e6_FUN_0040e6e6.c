
/* ==== FUN_0040e6e6 @ 0040e6e6 ==== 
 * signature: undefined __register FUN_0040e6e6(undefined4 param_1, int param_2, int param_3, undefined4 param_4, int param_5, int param_6, char * param_7, char * param_8)
 * body: 0040e6e6-0040e6e7
 */

/* WARNING: Instruction at (ram,0x0040e705) overlaps instruction at (ram,0x0040e703)
    */
/* WARNING: Removing unreachable block (ram,0x0040e76d) */

void FUN_0040e6e6(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                 int param_6,char *param_7,char *param_8)

{
  byte bVar1;
  int *piVar2;
  undefined1 uVar3;
  char cVar4;
  char *pcVar5;
  undefined2 uVar6;
  int unaff_EBX;
  int unaff_EBP;
  byte *unaff_ESI;
  undefined2 in_CS;
  int in_stack_00000000;
  undefined1 *puStack_4;
  
  uVar6 = (undefined2)param_2;
  uVar3 = in(uVar6);
  out(0x40,uVar3);
  bVar1 = *unaff_ESI;
  *unaff_ESI = *unaff_ESI + (byte)param_3;
  puStack_4 = (undefined1 *)CONCAT22(puStack_4._2_2_,in_CS);
  out(*unaff_ESI,uVar6);
  if (param_3 == 1) {
    uVar3 = in(uVar6);
    param_8 = (char *)CONCAT31((int3)((uint)param_1 >> 8),uVar3);
    param_7 = (char *)0x0;
    param_6 = param_2;
    param_5 = unaff_EBX;
  }
  else {
    unaff_EBP = in_stack_00000000;
    if (!SBORROW4(param_3,1)) {
      out(*puStack_4,(short)param_6);
      cVar4 = (char)param_8;
      if (-1 < param_3 + -1) {
        *param_8 = *param_8 + cVar4 + CARRY1(bVar1,(byte)param_3);
      }
      *param_8 = *param_8 + cVar4;
      *param_7 = *param_7 + cVar4;
      *param_8 = *param_8 + cVar4;
      param_8[0x10] = param_8[0x10] + (char)((uint)param_7 >> 8);
      pcVar5 = param_8 + 1;
      *(char *)((int)pcVar5 * 2) = *(char *)((int)pcVar5 * 2) + (char)pcVar5;
      *pcVar5 = *pcVar5 + (char)pcVar5;
      *(char **)param_7 = pcVar5;
      *(int *)(param_7 + 4) = param_6;
      return;
    }
  }
  *(char *)(param_5 + -0x1374aa40) = *(char *)(param_5 + -0x1374aa40) + (char)param_7;
  piVar2 = *(int **)(unaff_EBP + 8);
  *piVar2 = (int)param_8;
  piVar2[1] = param_6;
  piVar2[2] = (int)(param_7 + (int)param_8);
  piVar2[3] = param_6 + *(int *)(unaff_EBP + 0xc);
  return;
}


