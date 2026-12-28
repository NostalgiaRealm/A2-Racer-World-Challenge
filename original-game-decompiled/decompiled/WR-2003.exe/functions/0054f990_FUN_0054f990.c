
/* ==== FUN_0054f990 @ 0054f990 ==== 
 * signature: undefined FUN_0054f990(void)
 * body: 0054f990-0054f9ee
 */

void __fastcall FUN_0054f990(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x9c);
  *(int *)(param_1 + 0xa0) = iVar2;
  iVar3 = (iVar2 + 1) % (int)(uint)*(ushort *)(param_1 + 0x8c);
  *(int *)(param_1 + 0xa0) = iVar3;
  cVar1 = *(char *)(*(int *)(*(int *)(param_1 + 0x88) + iVar3 * 4) + 0x51);
  while ((cVar1 == '\0' && (*(int *)(param_1 + 0xa0) != iVar2))) {
    iVar3 = (*(int *)(param_1 + 0xa0) + 1) % (int)(uint)*(ushort *)(param_1 + 0x8c);
    *(int *)(param_1 + 0xa0) = iVar3;
    cVar1 = *(char *)(*(int *)(*(int *)(param_1 + 0x88) + iVar3 * 4) + 0x51);
  }
  return;
}


